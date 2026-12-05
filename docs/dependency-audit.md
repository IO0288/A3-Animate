# 上下游依赖与源码完整性核查

核查日期：2026-12-05。

Breach 后续整合：已将同文固定提交的 A3-Breach 引入为独立可选包，包含核心、7 种炸药、Shock 与 Flashbang，共 10 个 PBO；音量和 CUP/RHS 补丁单独保留。ACE3 仍是外部依赖。以下未收录 Breach 本体的描述为历史核查记录；当前安装说明见根目录 README，整合验证见 `docs/breach-integration.md`。

当前依赖策略：CBA_A3 已改为外部必需运行依赖，官方运行包和复制钩子已移除，构建产物不再携带 CBA。以下“内置 CBA”及仅加载发布目录的启动结论为改造前的历史记录；当前运行必须另外加载 CBA，构建仍可独立完成。

最新状态：用户随后决定将 Melee 和 Core 灯光均作为可选模组引入。Melee 已从下述固定提交整合源码、武器与动作资源；灯光改编自固定 Core 提交并补齐声音、设置和开关。原 4 个引用函数已有真实实现，未添加占位函数或关闭检查。RHS 挂载兼容配置独立拆分，两个上游缺模型补丁保留在 `third_party/melee_unbuilt`，不构建。以下内容记录最初核查时的问题与依据，不代表当前仍缺少这两套实现。

整合后验证：`hemtt check -e` 退出码 0，代码诊断为 0 错误、0 警告、0 建议。本机不完整的 HEMTT Wiki 缓存已保留备份并从官方 `dist` 分支修复；命令仍正常显示 HEMTT 新版本可用的信息提示。新增源码及模型中的项目内资源引用检查无缺失。游戏内效果、多人同步与外部模组组合仍需实际任务验收。

补充验证：基础版不选择可选模块的 `hemtt dev` 同样无代码诊断。基础 Animate 对可选函数使用存在性检查和命名空间接口查找，不会因 HEMTT 未构建该可选模块而产生静态引用警告。基础版、独立 Melee 与 Core Light 同时加载的专用服务器配置启动也已通过，未发现新增缺失 addon 或未定义父类提示。

结论：**未发现 Animate 本身的文件或基础运行依赖漏带；核查发现的 4 个 Melee / Breach 公共函数缺口现已补齐。** 精简 Core 仍不能视为完整 A3-Core 的替代品。当前 4 条 HEMTT 引用警告均能在上游找到函数定义，它们属于另一组可选功能。

后续处理：经用户同意，从本报告记录的固定 Core 提交提取 `tsp_fnc_targets`、`tsp_fnc_look`、`tsp_fnc_outsideness`、`tsp_fnc_glass` 至 `addons/core/compat.sqf`，由 Core PreInit 在所有机器上加载；没有引入 Melee / Breach 本体。下文保留核查时的问题与证据，原 56 个本地 TSP 函数定义现增至 60 个。

## 核查版本与范围

直接读取以下仓库的当前提交及源码，没有仅依据 README 或函数名推断：

| 项目 | 核查提交 | 作用 |
| --- | --- | --- |
| [A3-Animate](https://github.com/TheSpeshalPlatoon/A3-Animate/tree/91d7c2d611a5300e20babc125691372d672c9c37) | `91d7c2d611a5300e20babc125691372d672c9c37` | 当前工程的原始源码；与本地 HEAD 一致。 |
| [A3-Core](https://github.com/TheSpeshalPlatoon/A3-Core/tree/9bb904661d2b455064b182b9988989e8cb548524) | `9bb904661d2b455064b182b9988989e8cb548524` | 原始公共函数及初始化逻辑；与内置组件的记录版本一致。 |
| [A3-Melee](https://github.com/TheSpeshalPlatoon/A3-Melee/tree/3e0e5c9bf5a99d0b4da73b874dbdeda41d19d990) | `3e0e5c9bf5a99d0b4da73b874dbdeda41d19d990` | 近战兼容调用的提供方，同时使用 Core 公共函数。 |
| [A3-Breach](https://github.com/TheSpeshalPlatoon/A3-Breach/tree/a086615d2a2938180b416a212e572f66a58248ad) | `a086615d2a2938180b416a212e572f66a58248ad` | README 已声明的兼容模组，同时使用 Core 公共函数。 |

同时检查了本地默认/可选 addon、初始化入口、函数定义与调用、脚本内资源路径、P3D 中可提取的材质/贴图路径，以及内置 CBA 运行包。未穷举所有第三方 Workshop 模组，也未执行游戏内完整联调。

## 确认完整的部分

- 上游 Animate 的 **409 个文件、16 个 addon 目录**在本地迁移后均有对应文件，缺失数为 0；本地另增加 Core addon，总计 7 个默认和 10 个可选 addon。
- 当前源码中共识别到 56 个 TSP 函数定义、60 个函数引用名；未解析的名字正好是 HEMTT 报告的 4 个，没有额外发现直接引用却漏带的基础函数。
- 本项目自身的静态脚本、动画、模型、贴图、声音路径没有发现缺失。`sling.p3d` 和 `h189.p3d` 内的 TSP 贴图、材质引用也都有对应文件；原版 `a3` 路径由游戏提供。
- 内置 CBA 3.20.0 包含 32 个基础 PBO 及其签名、公钥。这里收录的是官方预编译运行包，不是可由本工程重新编译的 CBA 源码树。
- `tsp_tracker/trijatta.p3d`、`tsp_breach_shock/shock.p3d` 属于外部装备兼容路径：分别在使用对应装备或触发 Breach shock 雷管时访问，不是基础版漏带的资源。

## 发现的问题

### 1. 精简 Core 缺少 Melee / Breach 会直接调用的公共函数

| 未内置的函数 | Core 上游定义 | 实际调用与影响 |
| --- | --- | --- |
| `tsp_fnc_targets` | `tsp_core/scripts/common.sqf:196` | Melee `tsp_melee/functions.sqf:89,162`：AI 近战目标选择。 |
| `tsp_fnc_look` | `tsp_core/scripts/common.sqf:214` | Melee `tsp_melee/functions.sqf:166`：AI 转向目标。 |
| `tsp_fnc_outsideness` | `tsp_core/scripts/common.sqf:34` | Breach `tsp_breach/functions.sqf:92`：判断门锁交互的室内外位置。 |
| `tsp_fnc_glass` | `tsp_core/scripts/common.sqf:312` | Breach `tsp_breach/functions.sqf:147`：破门效果打碎附近玻璃。 |

这 4 个函数在所核查的调用位置没有存在性检查。独立 Animate 本身不需要它们；但本工程注册了 `CfgPatches/tsp_core`，且文档要求不要重复加载完整 Core。若用户额外加载 Melee / Breach、又只使用本工程的 Core，相关功能就缺少实现。此前单独说明“装上可选模组即可兼容”不够完整。

建议：若要兑现这些关联模组的兼容能力，从固定 Core 提交补入这 4 个公共函数。检查其函数体后，未发现还需补入其他 `tsp_fnc_*` 函数；它们使用的 BI/CBA 接口已有运行环境提供。无需为此引入整个 Melee、Breach 或完整 Core 任务框架。

### 2. 当前 4 条引用警告的真实归属

| 当前未定义名字 | 上游提供位置 | 判断 |
| --- | --- | --- |
| `tsp_fnc_light_muzzle` | Core `tsp_core/scripts/light.sqf:46` | 可选灯光脚本，未纳入独立版。Core 原初始化也仅在灯光功能启用时加载它；Animate 调用前有 `isNil` 检查。 |
| `tsp_fnc_melee_weapon` | Melee `tsp_melee/functions.sqf:4` | 外部近战模组提供，Animate 用它识别近战武器；调用前检测存在性。 |
| `tsp_fnc_melee_action` | Melee `tsp_melee/functions.sqf:48` | 与武器识别在同一上游脚本中，当前通过近战武器判断进入调用。 |
| `tsp_fnc_melee_moveset_poll` | Melee `tsp_melee_moveset/init.sqf:24` | **来自另一个 addon**。仅检测武器识别函数，不能证明 moveset addon 已加载。 |

因此，这 4 条不是“迁移漏掉了 Animate 的源文件”，也不能一概认为其调用都独立检查了函数存在性。近战兼容应分别检测所调用函数，尤其是独立 moveset addon 的轮询函数。

此外，Core 的 `tsp_fnc_light_muzzle` 接口按 Fired 事件参数声明了 `_weapon` 等参数，而 Animate `functions.sqf:347` 只传 `[_unit]`。其函数体会读取 `_weapon`，还依赖灯光设置 `tsp_cba_light_muzzle`。**不能只复制函数定义来消除警告**；若要启用该效果，应连同设置与调用参数一起核对。这是上游已有接口问题，并非本次独立化新增。

### 3. 可选模组与可选源码的边界

ACE3、ACRE2、TFR/TFAR、RHS、JLTS、Breach、Melee 并未作为完整项目收录。本仓库的 `optionals/animate_ace` 是 Animate 的 ACE 兼容代码，不是 ACE3 本体；Radio addon 同理不是语音通信模组。因此当前交付满足“基础 Animate 自包含”，尚不满足“所有外部兼容生态也随包自包含”。

若目标只是独立 Animate，不应为了消除静态警告而导入这些完整项目。若目标包含原 README 中的跨模组兼容，应先补足上一节的 Core 公共接口，再针对各可选集成验证，而不是重复加载另一份同名 Core。

## 验证与处理边界

本次再次执行 `hemtt check`，退出码 0，仍有上述 4 条引用警告，无语法错误。跨仓库调用关系检查另外发现了 4 个下游需要的公共函数；HEMTT 无法检查当前工程之外的调用方，所以此前的本地检查不会报告它们。

首次核查仅生成报告；后续已补入上述 4 个公共函数并接入初始化。未导入额外玩法项目或重新生成发布包。对动态拼接类名、装备配置选择、游戏内初始化时序及多人同步，静态核查不能代替运行验收。
