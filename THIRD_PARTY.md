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

## CBA_A3

固定版本：**3.20.0**，官方发布包：[CBA_A3_v3.20.0.zip](https://github.com/CBATeam/CBA_A3/releases/download/v3.20.0/CBA_A3_v3.20.0.zip)。发布包原样收录于 `third_party/@CBA_A3`，包含原签名、公钥和许可。构建不下载依赖、不读取本机 Workshop。

构建钩子将必需的 `addons`、`keys`、`userconfig` 及许可说明复制到产物；CBA 的 `optionals` 为上游可选功能，不自动启用。CBA 使用其自有许可，详见 `third_party/@CBA_A3/LICENSE.md`。更新时完整替换该目录并同步本文件版本，不混用不同发布版的 PBO 与签名。

## 可选兼容模组

ACE3、ACRE2、TFR/TFAR、RHS、JLTS、Breach、3CB、SOG、Spearhead 等仅在用户启用对应兼容功能时需要，不属于基础版或独立 Melee 的依赖，不随本项目复制。尤其无线电动画只在已加载 ACRE/TFAR 时响应通话事件；本项目不提供语音通信插件。
