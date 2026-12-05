# A3-Breach 可选包整合

整合日期：2026-12-05。上游固定提交：`a086615d2a2938180b416a212e572f66a58248ad`。

## 交付范围

Breach 主功能由 10 个 PBO 组成：`tsp_breach`、`tsp_breach_block`、`tsp_breach_dip`、`tsp_breach_linear`、`tsp_breach_package`、`tsp_breach_popper`、`tsp_breach_shock`、`tsp_breach_silhouette`、`tsp_breach_stick`、`tsp_flashbang`。build 和 release 均直接输出到 `optionals/Breach/<名称>.pbo`，保留原虚拟路径和 PBO 边界；release 签名与 PBO 同级，与基础版共用发布根目录 `keys/` 下的项目公钥。选用时把 PBO 和对应签名复制到基础模组的 `addons/`。源码和开发启动参数不变。

`breach_volume`、`breach_cup`、`breach_rhsafrf`、`breach_rhsgref`、`breach_rhssaf`、`breach_rhsusaf` 单独发布，不随主包或开发启动配置自动加载。基础版不自动启用任何 Breach 模块。

运行需要当前基础版、CBA_A3、ACE3。近战破门另需 Melee，雷管专属动画另需 Animate ACE。CUP/RHS 补丁需要对应模组及 ACE 炸药兼容组件。不要同时加载上游另一份 Breach 或 Core。

## 必要适配

- 补全 Core、Animate、Flashbang、ACE 交互及 Fastroping 依赖，声明最低 Arma 3 版本，修复重复配置声明及属性。
- 玩家射击事件跟随 CBA 玩家切换和重生；专用服务器不注册界面交互或等待客户端显示界面，服务器随机锁门保留。
- 修复 Flashbang 事件缺少投掷者参数，以及 7 处无效动画过渡。
- CBA 默认值集中到根目录 `breach_settings.hpp`；列表使用 `parseSimpleArray` 并校验结构，不执行设置中的脚本。
- 门配置缺少定位信息、枪械/近战射线或炸药表面射线未命中时提前退出，避免读取空数组。
- 修复 Silhouette 材质的旧目录，以及 Twig 模型的 24 处外部空贴图引用；GREF 模型配置归入 GREF 补丁。

## 验证与边界

`hemtt check -e`、`hemtt build` 已通过。新增源码、材质和模型中的项目内资源路径检查无缺失；修改后的 Twig MLOD 模型可由 HEMTT 完整解析。

发布 ZIP 的主包布局、10 个 PBO 和逐 PBO 公钥/签名已完成首轮核对。首次专用服务器组合为基础版、CBA、ACE、Breach、Volume、Animate ACE 和 Melee，已进入 Steam 服务器初始化；无 Breach 缺失依赖或未定义父类提示。该轮发现的 Flashbang 无效动画过渡已修复，最终发布与复查结果见下方补充。

服务器复查：修复后的 Flashbang 配置已完成同一组合的专用服务器加载，并显示 `Connected to Steam servers`；未再出现上述 Bad move 提示，也未发现缺失依赖、未定义父类或脚本表达式错误。两次临时验证服务器均已停止。该复查覆盖配置加载，未启动任务执行射线相关交互。

最终交付：射线输入修复后再次执行 `hemtt check -e`，结果为 0 错误、0 警告、0 建议；`hemtt release` 成功更新 `releases/tsp-latest.zip` 和 `releases/tsp-1.0.0.zip`。最终主包 10/10 个 PBO 签名验证通过，ZIP 完整性及可选包目录核对通过。从最终 PBO 提取源码/配置，确认已包含空射线保护，且 Flashbang 配置不再包含无效过渡名称。详细日志位于 `.hemttout/breach-check.log`、`.hemttout/breach-build.log`、`.hemttout/breach-release.log` 和 `.hemttout/breach-runtime-final/`。

专用服务器启动仅验证配置加载，不代表客户端任务内脚本、重生、开锁、炸药放置/引爆、闪光弹、CUP/RHS 和多人同步已经验收。日志仍有已有 Animate 动画骨骼及其他动画资源诊断，需要在独立任务中处理。

上游默认随机锁门会改变任务门锁状态，建筑/门选择概率分别为 20%；可在 CBA 设置中改为 0。Enable Breaching 不会回滚已经改变的门锁或卸载闪光弹配置，彻底移除需停用可选模组。

目录结构更新：取消可选包的 `@tsp_*/addons/` 包装及近战/破门安装目录合并，统一使用 `optionals/<项目>/<名称>.pbo`。上文签名及服务器检查是目录调整前的记录。

签名配置更新：关闭 HEMTT 的 `optional_mod_folders`，同次发布的基础版与可选 PBO 共用一个签名密钥对，只输出根目录的项目公钥。每个 PBO 仍保留独立签名文件。此前逐可选包公钥验证为历史记录。
