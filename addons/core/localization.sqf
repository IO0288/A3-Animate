// Text is either a literal string or [stringtable key, format arguments].
// Nested descriptors allow arguments to be translated on the receiving client.
tsp_fnc_localizeText = {
    if (_this isEqualType "") exitWith {_this};
    if !(_this isEqualType []) then {throw "TSP localization: expected a string or [key, arguments]"};
    if (count _this != 2) then {throw "TSP localization: expected [key, arguments]"};
    _this params ["_key", "_arguments"];
    if !(_key isEqualType "" && {_arguments isEqualType []}) then {throw "TSP localization: invalid key or arguments"};
    if !(isLocalized _key) then {throw format ["TSP localization: undefined key %1", _key]};
    private _values = _arguments apply {if (_x isEqualType []) then {_x call tsp_fnc_localizeText} else {_x}};
    format ([localize _key] + _values)
};

// Keep notification localization and name substitution on the recipient.
tsp_fnc_notify_local = {
    params ["_name", "_text", "_recipient"];
    private _message = _text call tsp_fnc_localizeText;
    _message = (_message regexReplace ["_x", _recipient]) regexReplace ["_unit", _name];
    [_name, _message] call tsp_fnc_hint;
};
