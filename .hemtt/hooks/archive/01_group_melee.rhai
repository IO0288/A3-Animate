// Keep the upstream PBO boundaries, but install the self-contained Melee set as one mod.
let optionals = HEMTT_OUT.join("optionals");
let melee = optionals.join("@tsp_melee");
if melee.exists() {
    for source in optionals.list() {
        let name = source.file_name();
        if name.starts_with("@tsp_melee_")
            && !name.starts_with("@tsp_melee_rhs_")
            && name != "@tsp_melee_3cb"
            && name != "@tsp_melee_sogpf"
            && name != "@tsp_melee_spe44" {
            for folder in ["addons", "keys"] {
                let target = melee.join(folder);
                target.create_dir_all();
                for file in source.join(folder).list() {
                    if !file.copy(target.join(file.file_name())) {
                        fatal("Failed to group Melee file: " + file.file_name());
                    }
                }
            }
            if !source.remove_dir_all() {
                fatal("Failed to remove grouped Melee folder: " + name);
            }
        }
    }
}
