# 未构建的上游兼容补丁

这两份源码来自 A3-Melee 固定提交 `3e0e5c9bf5a99d0b4da73b874dbdeda41d19d990`，保留供后续补全，但没有加入 HEMTT addon 扫描目录：

- `melee_etool`：依赖 ACE，引用的 `tsp_melee_etool/etool.p3d` 在上游仓库中不存在。
- `melee_sov`：依赖 Soviet Armed Forces，引用的 `tsp_melee_sov/6kh4_knife.p3d` 在上游仓库中不存在。

不使用其他模型冒充缺失资源。补齐原始模型并验证依赖后，才能将对应目录迁回 `optionals/`。独立 Melee 武器集已有 MPL-50 工兵铲和 AK-74 刺刀，不依赖这两个补丁。
