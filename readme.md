# TSP Animate Standalone — HEMTT 独立工程

本仓库可独立构建为 Arma 3 模组，所需的 TSP Core 组件已收录，无需另外克隆 A3-Core 或引用其他本地工程。构建不需要安装 CBA；运行需要 Arma 3 本体及单独安装的 [CBA_A3](https://steamcommunity.com/sharedfiles/filedetails/?id=450814997)。CBA 不随本仓库及构建产物分发；ACE 和无线电通信扩展按需安装。

## 构建

安装 [HEMTT](https://hemtt.dev/)；本工程最低声明 Arma 3 **2.20**，已使用 **HEMTT 1.23.1** 验证。资源中的模型、贴图和动画已经是游戏可读取格式，各 addon 显式关闭 BI binarize，保留 HEMTT 的配置二进制化与 SQF 编译，因此不需要安装 Arma 3 Tools 或配置 P 盘。

在仓库根目录执行：

```powershell
hemtt check
hemtt build
hemtt release
```

`check` 检查所有基础及可选 addon；`build` 输出 `.hemttout/build`；`release` 输出 `.hemttout/release` 与 `releases/tsp-1.0.0.zip`、`releases/tsp-latest.zip`，并生成基础版及可选包签名、公钥。版本在 `.hemtt/project.toml` 的 `[version]` 中维护。

源码组织为 `addons/`（默认加载）、`optionals/`（按需加载）、`third_party/`（上游说明及未构建的兼容源码）。所有 addon 的 `$PBOPREFIX$` 保留原来的 `tsp_*` 虚拟路径，迁移目录不改变脚本、动画、模型内部引用。`addon.toml` 的 `ignore_pboprefix` 是为兼容这些原始路径而显式启用的。

首次运行 HEMTT 可能尝试刷新其 Wiki 数据；无法联网时使用 HEMTT 随附数据。这不影响本仓库依赖的完整性，构建钩子不下载任何内容。

## 安装与运行

将 `.hemttout/release` 整个目录复制为 `@TSP_Animate`，或解压发布 ZIP。使用 Arma 3 启动器“本地模组”添加该目录，订阅并同时启用 CBA_A3。服务器也需要单独安装并加载 CBA，签名验证所需的 CBA 公钥由 CBA 官方包提供。请停用另一份 TSP Core、旧版 Animate；使用本仓库的可选 Melee 时也应停用另一份 TSP Melee，避免重复加载同名补丁与函数。从旧内置 CBA 版本升级时，替换整个旧模组目录，避免残留 `cba_*.pbo` 和旧公钥。

开发启动可在仓库根目录执行 `hemtt launch`。HEMTT 自动发现 Steam 中的 Arma 3，默认配置及其派生配置加载已订阅安装的 CBA_A3，不会自动订阅或下载；默认关闭 file patching，直接加载打包资源，避免原始 `tsp_*` 路径与 HEMTT 链接目录不一致。单独执行开发构建请使用 `hemtt dev`，手动启动时不要额外打开 file patching。也可手动使用 `-mod="完整路径\@CBA_A3;完整路径\@TSP_Animate"` 启动客户端或专用服务器。

基础版内置默认战术姿势及 Loose / Butt / Retro 风格、梯子与 Radio 动画。Radio 插件在没有 ACRE/TFAR 时不会注册对应通话事件；要播放通话动画，仍需安装一种兼容的无线电模组及其语音插件。

游戏内打开“配置 → 附加组件选项”和“配置 → 控制 → 配置附加组件”，选择 TSP Animate / TSP Core，调整功能与键位。基础动作通过 CBA 键位操作；ACE 交互菜单仅在启用 ACE 兼容包后提供。

## 语言支持

基础版以及 Animate 的 ACE、Radio、Dutch、Viper、Attention 兼容包、Core Light、Melee、Breach、Flashbang 和相关兼容包支持英文与简体中文。界面随客户端的 Arma 3 游戏语言显示；更改游戏语言后重启游戏。其他语言使用英文原文，不额外提供模组语言开关。品牌、武器型号、人名和用户自定义文本保留原样。

本地化覆盖设置、键位、交互菜单、提示、物品名称及描述和近战编辑器模块。字符串表位于各 addon 的 `stringtable.xml`，公共条目位于 Core。设置与键位 ID、选项实际值及默认值保持不变；多人通知传递字符串键，在接收客户端翻译，允许同场玩家分别使用中文和英文。

Animate、Core Light 和 Melee 本地化已核对 27 份字符串表的 419 个中英文条目、全部引用与格式占位符，以及 140 处原有 SQF 注册的 ID、默认键位和选项实际值。已通过 `hemtt check -e`、`hemtt build` 和 `hemtt release`，并确认对应本地化资源已打包。

Breach／Flashbang 本地化另补充 10 份字符串表、123 个中英文条目，覆盖设置、门交互、开锁进度与结果、物品及爆炸物名称和描述；已静态核对全部引用和译文，31 项 CBA 设置的 ID、默认值、回调及同步标记保持不变。已通过 `hemtt check -e`、`hemtt build` 和 `hemtt release`，生成 58 个 PBO；构建和发布产物中新增字符串表的全部键及中英文译文、相关 SQF 均已核对。无自有显示文本的兼容补丁继承所属模组的名称。中英文客户端的实际排版、不同语言客户端之间的通知，以及动作和多人同步回归尚未进行游戏内验收。

## 可选包

构建和发布产物的 `optionals/` 按项目分为 `Animate/`、`Core/`、`Melee/`、`Breach/`，PBO 直接放在项目目录下，例如 `optionals/Breach/tsp_breach_package.pbo`。这些目录不会自动加载：把选用的 PBO 复制到基础模组的 `addons/`；发布版同时复制其同名 `.bisign`。整套基础版与可选包共用发布根目录 `keys/tsp_1.0.0.bikey`，各项目不再单独生成公钥。卸载时移除对应 PBO 和签名。不要把所有可选包不加区分地全部加载。

| 可选模组 | 用途与额外要求 |
| --- | --- |
| `tsp_animate_ace.pbo` | ACE 交互、俘虏、搬运、投掷等集成；需要另装 ACE3。 |
| `tsp_animate_walk.pbo` | 单手持枪行走动画。 |
| `tsp_animate_limit.pbo` | 限制放低武器时的移动。 |
| `tsp_animate_aim.pbo` | 允许手势中瞄准。 |
| `tsp_animate_swim.pbo` | 加快游泳。 |
| `tsp_animate_map.pbo` | 替换基础地图处理逻辑；会强制关闭原来的地图设置。 |
| `tsp_animate_attention.pbo` | 立正及行进动作。 |
| `tsp_animate_dutch.pbo` | Dutch 手势集。 |
| `tsp_animate_viper.pbo` | Viper 手势集。 |
| `tsp_animate_stiff.pbo` | 替换基础 Ready 动画，按需启用。 |
| `tsp_core_light.pbo` | Core 灯光扩展：夜间补光、光束、枪口闪光、曳光弹与照明弹照明；不依赖 Melee。 |
| `Melee/` 基础近战集 | 18 个上游 PBO；不依赖灯光、ACE 或 RHS，外部兼容补丁按需选择。 |
| `Breach/` 主功能集 | 破门、开锁、7 种炸药、Shock 雷管及闪光弹，共 10 个 PBO；需要 ACE3。近战破门另需 Melee。 |
| `tsp_breach_volume.pbo` | 可选的爆破音量降低补丁；需启用 Breach。 |
| `tsp_breach_cup.pbo` / `tsp_breach_rhsafrf.pbo` / `tsp_breach_rhsgref.pbo` / `tsp_breach_rhssaf.pbo` / `tsp_breach_rhsusaf.pbo` | CUP／RHS 炸药与闪光弹兼容；需 Breach、对应模组及对应 ACE 炸药兼容组件。 |

Melee、Light 和 Breach 均为可选包，基础版不会自动启用。`hemtt build` 和 `hemtt release` 使用同一目录结构，例如 `optionals/Animate/tsp_animate_ace.pbo`、`optionals/Core/tsp_core_light.pbo`；release 额外提供签名和公钥。Melee 独立近战集需选择 18 个基础 PBO，排除 `melee_rhs_*`、`melee_3cb`、`melee_sogpf`、`melee_spe44`；Breach 主功能需选择核心、7 种炸药、Shock 和 Flashbang 共 10 个 PBO，排除音量及 CUP/RHS 补丁。源码仍保持 `optionals/<addon>` 的 HEMTT 原生结构，`hemtt dev`、`hemtt launch` 的目录和开发启动命令不变。

Breach 使用方式：把 `optionals/Breach/` 下主功能的 10 个 PBO（发布版含对应签名）复制到基础模组的 `addons/`，同时加载基础版、CBA_A3 和 ACE3；雷管专属动画另需 `optionals/Animate/tsp_animate_ace.pbo`。请停用另一份 TSP Breach，避免同名 PBO、函数和设置重复。开发启动使用 `hemtt launch breach`，或 `hemtt launch breach melee` 加入近战。音量、CUP、RHS 补丁不会随此配置加载。

Breach 默认参数位于根目录 `breach_settings.hpp`，游戏内通过 CBA 的 **TSP Breach** 和 **TSP Breach - Flashbang** 调整。上游默认随机锁门启用，建筑和门被选中的概率分别为 20%；不希望改变任务门锁时，将两项 Lock Chance 设为 0。Enable Breaching 关闭后停止新的门交互、枪械/近战破门与炸药破门效果，不恢复已改变的门锁、已放置炸药或关闭独立闪光弹效果；彻底卸载需停用该可选模组。自定义列表只接受数组数据，不执行脚本；格式错误会明确报错。

游戏内可通过 CBA 的 **TSP 灯光 → 启用灯光** 和 **TSP 近战 → 启用近战** 分别关闭功能（英文界面为 **TSP Light → Enable Light** 和 **TSP Melee → Enable Melee**）。灯光总开关会停止新效果并清理扩展光源；枪口、曳光和夜间补光也可分别设为 0，照明弹亮度设为 0 可关闭其增强。光束复用游戏内置 LightShafts，关闭扩展时恢复上游基准参数与进入前启用状态，不适合与其他修改同一后处理效果的模组叠加。近战开关停止新近战动作和 AI 近战循环；武器与动画配置仍然已加载，彻底卸载需停用可选包。默认设置分别位于项目根目录 `core_light_settings.hpp`、`melee_settings.hpp`。

RHS 挂载、3CB、SOG 和 Spearhead 的兼容补丁单独保留为可选模组，需要对应外部模组，未加入 `melee` 启动配置。RHS 补丁为 `tsp_melee_rhs_ak.pbo`（AFRF）、`tsp_melee_rhs_m9.pbo` / `tsp_melee_rhs_okc.pbo`（USAF）。两份上游缺模型补丁的说明见 `third_party/melee_unbuilt/README.md`；它们不影响独立近战集。

开发时使用 `hemtt launch default -o animate_walk` 加载指定可选包。已订阅 ACE3 的开发者可执行 `hemtt launch ace`；此配置额外加载 ACE3 Workshop 项目及 `animate_ace`。基础版及派生启动配置均加载 CBA_A3 Workshop 项目。服务器开启签名验证时，只需将发布根目录 `keys/` 下的项目公钥放入服务器 `keys` 目录；它覆盖本次发布的基础版与全部可选 PBO。

## 迁移说明与验证

仅内置 Animate 实际调用的 Core 函数及其依赖、四项公共设置、公共手势/蒙版与武器挂载模型，没有引入 Core 的其他任务与玩法功能。专用服务器保留公共函数及服务器标记，跳过客户端动画初始化。

迁移修复了阻塞 HEMTT 的配置布尔值、重复 `CfgPatches`、缺分号、父类大小写与缺失最低版本声明；移除了两处未使用的原版 DIK 头文件引用。Stiff 指向已有的 `readyCombat_*` 文件；上游缺失的 `knock.rtm` 显式改为复用已有 `bang.rtm`。上游完整功能说明保留在下方。

验证命令为 `hemtt check`、`hemtt build`、`hemtt release`。语法与写法建议直接修正，不通过关闭检查隐藏。游戏内动作、多人同步及 ACE/无线电组合需要在实际任务中分别验收：切换战术姿势、挂枪/取枪、查看地图、死亡重生，以及按需验证近战总开关、灯光开关、ACE 交互和无线电通话。

原作者、固定依赖版本和许可见 [THIRD_PARTY.md](THIRD_PARTY.md) 与 [LICENSE](LICENSE)。

已在本机 Arma 3 **2.22.154089** 专用服务器上，只加载发布目录完成启动至 Steam 服务器初始化阶段。未出现缺失 TSP/CBA addon 提示；日志仍包含上游旧动画的骨骼警告。另有 `a3_characters_f` 提示，经不加载任何模组的同机对照启动确认也会出现。此检查验证服务器配置加载，不代表已完成任务内动作或多人同步验收。

可选包整合后，`hemtt check -e` 与基础版 `hemtt dev` 均通过，无代码错误、警告或建议；专用服务器同时加载基础版、完整 Melee 和 Core Light 已完成配置启动。近战操作、灯光视觉效果及多人同步尚未进行客户端任务内联调。

---

## 上游说明

[Licensing, bug reporting and contact information.](https://github.com/TheSpeshalPlatoon) 

Upstream relies on components from tsp_core in the [Core Repository](https://github.com/TheSpeshalPlatoon/A3-Core). This standalone edition includes the required components.

[<img src="https://core.thespeshalplatoon.com/img/steam_small.png"> Animate](https://steamcommunity.com/sharedfiles/filedetails/?id=3283612524)  
[<img src="https://core.thespeshalplatoon.com/img/steam_small.png"> Animate - Radio](https://steamcommunity.com/sharedfiles/filedetails/?id=3283635033)

## 📕 Content
This mod adds a tactical stance animation system alongside various other animations and gestures to the game.
- Tactical Stance System  
↳ Ready (High/Low)  
↳ Compress (High/Low)  
↳ Port (High/Low)  
↳ Sprint (High/Low)  
↳ Door (Works with High/Low Ready/Compress)  
↳ Shoulder Tap (Requires ACE, Works with High/Low Ready/Compress)  
↳ Leg Squeeze (Requires ACE, Works with High/Low Ready/Compress)  
↳ Automatic friend/obstruction detection.    
↳ Different Tactical Style sets for different weapons.   
- Sling System  
↳ Weapon Slinging (Rifle Only)  
↳ 3-point, 2-point sling, 1-point sling, lanyard  
↳ Holster/Quickdraw Animation  
- Adjustable Walking Speed
- Weapon Throwing
- Weapon Canting (Rifle Only)
- Weapon Inspection (Rifle/Pistol)
- Suicide Animation (Rifle/Pistol)
- 5 A2 Dances 💃 (Unarmed/Pistols Only)
- 14 Emotes 🤘 (Some only available when Unarmed) 
- 7 Door Signals (Breach/Flashbang/Frag/Shotgun/Ready/Peek/Danger)
- 4 Formation Signals (Halt/Column/Line/Wedge)
- Signals Hints
- Map/Compass/Watch/GPS/UAV Animations
- Shooting from Ladders (Pistol Only)
- Night Vision Animation
- Chemlight Animation
- Grenade Animations
- Various Sounds
- Clacker Animation (Requires ACE)
- Grenade Animation (Requires ACE)
- Captive Animation (Requires ACE)  
- Object Carrying Animations (Requires ACE)  
- Faster Carrying Animation (Requires ACE)  
- Radio Animations (Requires ACRE/TFR/TFAR)  
↳ H198 Handset
↳ Hand-held animation  
↳ Vest animation  
↳ Ear animation  
↳ Wrist animation  
↳ Helmet animation  

## 🔥 Compatibility
✔️ If loaded with [ACE](https://steamcommunity.com/workshop/filedetails/?id=463939057), you will be able to access the animations using ACE interact.  
✔️ If loaded with [Breach](https://steamcommunity.com/sharedfiles/filedetails/?id=3283645995), a unique animation will play for the shock tube detonator.  
✔️ If loaded with [Animate - Radio](https://steamcommunity.com/sharedfiles/filedetails/?id=3283635033), radio animations will work with high/low tactical stances.  
✔️ [Animate - Walk Fix](https://steamcommunity.com/sharedfiles/filedetails/?id=3487944904) will revert walking/jogging animations to default.  
✔️ If loaded with [RHSUSAF](https://steamcommunity.com/sharedfiles/filedetails/?id=843577117), the AN/PRC-152 model from RHS will be used instead.  
✔️ If loaded with [JLTS](https://steamcommunity.com/workshop/filedetails/?id=1940589429), wrist animations will be used for JLTS radios by default.  
✔️ Radio animations require and work with either [ACRE2](https://steamcommunity.com/workshop/filedetails/?id=751965892), [TFR](https://steamcommunity.com/workshop/filedetails/?id=620019431) or [TFAR (Beta)](https://steamcommunity.com/sharedfiles/filedetails/?id=894678801).  
⚠️ [Animated Recoil Coeffect Changer](https://steamcommunity.com/sharedfiles/filedetails/?id=2623341670) will sometimes interrupt certain animatons.  
❓ Optional PBO "tsp_animate_ace" adds ACE features.  
❓ Optional PBO "tsp_animate_walk" adds one handed cool guy walking animations.  
❓ Optional PBO "tsp_animate_limit" will limit weapon movement when lowered.  
❓ Optional PBO "tsp_animate_aim" will allow aiming during gestures.  
❓ Optional PBO "tsp_animate_swim" will increase swimming speed.  
❌ Likely not compatible with other mods that have similar features.  
❌ Not compatible with older versions of this mod. 

## 📝 Scriptadoodle
Quickly adjust sling positioning:
```cpp
tsp_slingClass = "tsp_sling";
tsp_slingPos = ["Spine3", [0.7,0.15,-0.8], [80,130,-20], "tsp_animate_sling_sling", ""];
(player getVariable (tsp_slingClass+"holder")) attachTo [player, tsp_slingPos#1, tsp_slingPos#0, true];
[player getVariable (tsp_slingClass+"holder"), tsp_slingPos#2] call tsp_fnc_rotate;
```
