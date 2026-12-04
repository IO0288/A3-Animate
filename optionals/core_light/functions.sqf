// Adapted from A3-Core scripts/light.sqf @ 9bb904661d2b455064b182b9988989e8cb548524.
// Effects are local to each client; the original projectile is never deleted.
tsp_night_light = objNull;
tsp_light_shafts_active = false;

tsp_fnc_light_night = {
    if (!hasInterface) exitWith {};
    if (!tsp_cba_light_enabled || tsp_param_brightness <= 0) exitWith {
        deleteVehicle tsp_night_light;
        tsp_night_light = objNull;
    };
    if (isNull tsp_night_light) then {
        tsp_night_light = "#lightpoint" createVehicleLocal [0, 0, 0];
    };
    tsp_night_light setLightAttenuation [1e+011, 150, 4.31918e-005, 4.31918e-005];
    tsp_night_light setLightBrightness tsp_param_brightness;
    tsp_night_light setLightDayLight false;
    tsp_night_light setLightAmbient [0.5, 0.7, 1];
};

tsp_fnc_light_refresh = {
    if (!hasInterface || isNil "tsp_cba_light_enabled" || isNil "tsp_param_brightness" || isNil "tsp_cba_light_shaft") exitWith {};
    [] call tsp_fnc_light_night;
    if (tsp_cba_light_enabled) then {
        if (!tsp_light_shafts_active) then {
            tsp_light_shafts_enabled = ppEffectEnabled "LightShafts";
            tsp_light_shafts_active = true;
        };
        "LightShafts" ppEffectAdjust [0.1 * tsp_cba_light_shaft, 0.5 * tsp_cba_light_shaft, 0.5 * tsp_cba_light_shaft, 0.9 * tsp_cba_light_shaft];
        "LightShafts" ppEffectCommit 0;
    } else {
        if (tsp_light_shafts_active) then {
            "LightShafts" ppEffectAdjust [0.1, 0.5, 0.5, 0.9];
            "LightShafts" ppEffectCommit 0;
            "LightShafts" ppEffectEnable tsp_light_shafts_enabled;
            tsp_light_shafts_active = false;
        };
    };
};

tsp_fnc_light_muzzle = {
    params ["_unit", "_weapon"];
    if (!hasInterface || !tsp_cba_light_enabled || tsp_cba_light_muzzle <= 0) exitWith {};
    private _accessories = _unit weaponAccessories _weapon;
    private _suppressor = _accessories param [0, ""];
    if (getNumber (configFile >> "CfgWeapons" >> _suppressor >> "ItemInfo" >> "soundTypeIndex") == 1) exitWith {};
    if ("vss" in toLower _weapon || "val" in toLower _weapon) exitWith {};
    private _barrel = (ASLToATL (eyePos _unit) vectorAdd ((_unit weaponDirection _weapon) vectorMultiply 2)) vectorAdd [0, 0, -0.1];
    private _light = "#lightpoint" createVehicleLocal _barrel;
    _light setLightColor [1, 0.8, 0.5];
    _light setLightAmbient [1, 0.8, 0.5];
    private _brightness = tsp_cba_light_muzzle;
    if (_suppressor != "") then {_brightness = _brightness / 1.5};
    _light setLightBrightness _brightness;
    sleep 0.1;
    deleteVehicle _light;
};

tsp_fnc_light_tracer = {
    params ["_unit", "_weapon", "_muzzle", "_mode", "_ammo", "_magazine", "_projectile"];
    sleep 0.01;
    if (!hasInterface || !tsp_cba_light_enabled || tsp_cba_light_tracer <= 0 || isNull _projectile) exitWith {};
    private _every = getNumber (configFile >> "CfgMagazines" >> _magazine >> "tracersEvery");
    private _last = getNumber (configFile >> "CfgMagazines" >> _magazine >> "lastRoundsTracer");
    if (_every + _last == 0) exitWith {};
    private _count = (_unit ammo _muzzle) + getNumber (configFile >> "CfgWeapons" >> _weapon >> "multiplier");
    private _isTracer = _every > 0 && {_count mod _every == _last mod _every};
    if (!(_isTracer || _every == 1 || _count <= _last)) exitWith {};
    private _colour = [1, 0.3, 0.3];
    if ("yellow" in toLower str _projectile) then {_colour = [1, 1, 0.3]};
    if ("green" in toLower str _projectile) then {_colour = [0.3, 1, 0.3]};
    private _caliber = getNumber (configFile >> "CfgAmmo" >> _ammo >> "caliber");
    private _light = "#lightpoint" createVehicleLocal (getPos _projectile);
    _light attachTo [_projectile, [0, 0, 0]];
    _light setLightColor _colour;
    _light setLightAmbient _colour;
    _light setLightUseFlare true;
    _light setLightFlareSize 1;
    _light setLightFlareMaxDistance 1000;
    _light setLightBrightness (tsp_cba_light_tracer * (_caliber min 1.5));
    _light setLightDayLight false;
    private _end = time + getNumber (configFile >> "CfgAmmo" >> _ammo >> "tracerEndTime");
    waitUntil {sleep 0.01; !tsp_cba_light_enabled || tsp_cba_light_tracer <= 0 || isNull _projectile || time > _end};
    deleteVehicle _light;
};

tsp_fnc_light_flare = {
    params ["_unit", "_weapon", "_muzzle", "_mode", "_ammo", "_magazine", "_projectile"];
    if (getNumber (configFile >> "CfgAmmo" >> _ammo >> "brightness") < 10) exitWith {};
    sleep 3;
    if (!hasInterface || !tsp_cba_light_enabled || tsp_cba_light_flare_intensity <= 0 || isNull _projectile) exitWith {};
    private _burn = -1;
    if (tsp_cba_light_flare_sound) then {
        playSound3D ["\tsp_core_light\sounds\pop.ogg", _projectile, false, getPosASL _projectile, 3, 1, 5000];
        _burn = playSound3D ["\tsp_core_light\sounds\burn.ogg", _projectile, false, getPosASL _projectile, 5, 1, 200, 0, true, true];
    };
    private _colour = getArray (configFile >> "CfgAmmo" >> _ammo >> "lightColor");
    if (count _colour < 3 || {!(_colour isEqualTypeAll 0)}) exitWith {
        diag_log format ["[TSP Light] Invalid lightColor for CfgAmmo/%1", _ammo];
    };
    _colour params ["_r", "_g", "_b"];
    private _light = "#lightpoint" createVehicleLocal [0, 0, 0];
    _light attachTo [_projectile, [0, 0, 0]];
    _light setLightAmbient [_r, _g, _b];
    _light setLightColor [_r, _g, _b];
    _light setLightUseFlare true;
    _light setLightFlareMaxDistance tsp_cba_light_flare_distance;
    _light setLightFlareSize tsp_cba_light_flare_size;
    private _end = time + tsp_cba_light_flare_time;
    private _altitude = tsp_cba_light_flare_altitude;
    if ((getPosATL _projectile)#2 < _altitude) then {_altitude = -1};
    while {tsp_cba_light_enabled && tsp_cba_light_flare_intensity > 0 && !isNull _projectile && time < _end && (getPosATL _projectile)#2 > _altitude} do {
        if (local _projectile) then {
            _projectile setVelocity [random selectRandom [tsp_cba_light_flare_jitter, -tsp_cba_light_flare_jitter], random selectRandom [tsp_cba_light_flare_jitter, -tsp_cba_light_flare_jitter], -tsp_cba_light_flare_velocity];
        };
        _light setLightIntensity (tsp_cba_light_flare_intensity + random tsp_cba_light_flare_fluctuation);
        if (_burn >= 0 && !tsp_cba_light_flare_sound) then {stopSound _burn; _burn = -1};
        sleep 0.1;
    };
    if (_burn >= 0) then {stopSound _burn};
    deleteVehicle _light;
};

tsp_fnc_light_fired = {
    if (!hasInterface || !tsp_cba_light_enabled) exitWith {};
    if (tsp_cba_light_muzzle > 0) then {_this spawn tsp_fnc_light_muzzle};
    if (tsp_cba_light_tracer > 0) then {_this spawn tsp_fnc_light_tracer};
    if (tsp_cba_light_flare_intensity > 0) then {_this spawn tsp_fnc_light_flare};
};
