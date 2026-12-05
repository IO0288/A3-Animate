# 第三方组件与来源

## TSP Animate / A3-Core

原作者：[TheSpeshalPlatoon](https://github.com/TheSpeshalPlatoon)。原项目：[A3-Animate](https://github.com/TheSpeshalPlatoon/A3-Animate)。许可原文见 [TSP 页面](https://github.com/TheSpeshalPlatoon#-license) 与本仓库 `LICENSE`。

`addons/core` 从 [A3-Core](https://github.com/TheSpeshalPlatoon/A3-Core/tree/9bb904661d2b455064b182b9988989e8cb548524) 固定提交 `9bb904661d2b455064b182b9988989e8cb548524` 提取 Animate 所需组件：`scripts/common.sqf` 的函数及其传递依赖、四项 CBA 设置、公共手势配置和蒙版、`data/holder.p3d`。初始化入口针对独立 addon 调整，服务器标记及玩家切换支持保留。

未引入 Core 的任务框架、耳塞、视距、坠机、天气或全局弹药修改。内置 addon 仍提供 `tsp_core` 补丁类及原函数名，不能与另一份 TSP Core 同时加载。

可选的 `optionals/core_light` 改编自同一 Core 提交的 `scripts/light.sqf`，并包含 `data/sounds/pop.ogg`、`data/sounds/burn.ogg`。独立注册 CBA 设置、增加总开关，修正 Animate 枪口灯光的调用参数；使用本地光源，关闭时清理扩展光源，不删除游戏原有弹体。默认参数位于根目录 `core_light_settings.hpp`。

## TSP Melee

来源：[A3-Melee](https://github.com/TheSpeshalPlatoon/A3-Melee/tree/3e0e5c9bf5a99d0b4da73b874dbdeda41d19d990)，固定提交 `3e0e5c9bf5a99d0b4da73b874dbdeda41d19d990`，作者 TheSpeshalPlatoon，适用同一 TSP 许可。源码、动作、模型、材质、贴图和声音位于 `optionals/melee*`，默认参数位于根目录 `melee_settings.hpp`。修复了上游配置语法与 SQF 拼写问题；生成的长配置拆为顺序 include 文件。RHS 挂载配置拆到 `melee_rhs_*`；两份缺模型补丁保留于 `third_party/melee_unbuilt`，不构建。

骑兵军刀模型的独立署名：[Cavalry Saber (WW1 Sabre Sword)](https://sketchfab.com/3d-models/cavalry-saber-ww1-sabre-sword-94ba67d2f393457e8ee9d2d1fb2d7178)，作者 [Janovich / janovich3D](https://sketchfab.com/janovich3D)，许可 [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/)。模型已由上游转换为 Arma P3D，本工程保留该资源和署名。

`addons/core/compat.sqf` 同样取自上述固定提交的 `scripts/common.sqf`，补充 Melee / Breach 使用的公共函数 `tsp_fnc_targets`、`tsp_fnc_look`、`tsp_fnc_outsideness`、`tsp_fnc_glass`。它们随 Core 在所有机器上初始化，不自动加载 Melee、Breach 或额外玩法逻辑。

## TSP Breach

来源：[A3-Breach](https://github.com/TheSpeshalPlatoon/A3-Breach/tree/a086615d2a2938180b416a212e572f66a58248ad)，固定提交 `a086615d2a2938180b416a212e572f66a58248ad`，作者 TheSpeshalPlatoon，适用仓库 `LICENSE` 中的 TSP 许可。上游说明保留于 `third_party/A3-Breach/README.upstream.md`。

源码与资源位于 `optionals/breach*`、`optionals/flashbang`。主可选模组保留 10 个 PBO：核心、7 种炸药、Shock 雷管与 Flashbang。音量、CUP 及 4 项 RHS 补丁单独提供；GREF 模型引用从 USAF 补丁移至 GREF 补丁。修正依赖声明、配置语法、Flashbang 投掷事件参数及客户端/服务器初始化；CBA 默认参数位于根目录 `breach_settings.hpp`。ACE3 和各武器兼容模组仍需外部安装；基础 Animate 不自动加载 Breach。

Breach 资源路径修复：`breach_silhouette/tex/twig.rvmat` 的旧 `tsp_breach_twig` 引用改为当前 Silhouette 目录；未二进制化的 `twig.p3d` 中 24 处 `tsp_ragdoll/tex/empty.paa` 改指向已随核心收录的 `tsp_breach/tex/empty.paa`。不引入额外 Ragdoll 模组。Flashbang 的 7 处不存在的 `aidlpercmstpsraswrfldnon` 动画过渡已移除，保留有效站立持枪过渡。

## CBA_A3

CBA_A3 为外部必需运行依赖，不随源码仓库或构建产物分发。通过 [Steam Workshop](https://steamcommunity.com/sharedfiles/filedetails/?id=450814997) 或 [官方发布页](https://github.com/CBATeam/CBA_A3/releases) 单独安装；其许可由 CBA 官方项目提供。此前内置版本为 3.20.0，现已移除。

HEMTT 构建不下载依赖、不读取本机 Workshop；`hemtt launch` 的默认配置使用 Workshop ID `450814997` 加载本机已安装的 CBA。各 addon 的 `requiredAddons` 继续保留 CBA 补丁依赖声明。

## 可选兼容模组

ACE3、ACRE2、TFR/TFAR、RHS、JLTS、3CB、SOG、Spearhead 等仅在用户启用对应兼容功能时需要，不属于基础版或独立 Melee 的依赖，不随本项目复制。Breach 本体已作为可选包收录，启用时另需 ACE3。尤其无线电动画只在已加载 ACRE/TFAR 时响应通话事件；本项目不提供语音通信插件。
