// Preserve PBO boundaries while installing the Breach suite as one optional mod.
let optionals = HEMTT_OUT.join("optionals");
let breach = optionals.join("@tsp_breach");
if breach.exists() {
    for source in optionals.list() {
        let name = source.file_name();
        if name == "@tsp_flashbang"
            || name == "@tsp_breach_block"
            || name == "@tsp_breach_dip"
            || name == "@tsp_breach_linear"
            || name == "@tsp_breach_package"
            || name == "@tsp_breach_popper"
            || name == "@tsp_breach_shock"
            || name == "@tsp_breach_silhouette"
            || name == "@tsp_breach_stick" {
            for folder in ["addons", "keys"] {
                let target = breach.join(folder);
                target.create_dir_all();
                for file in source.join(folder).list() {
                    if !file.copy(target.join(file.file_name())) {
                        fatal("Failed to group Breach file: " + file.file_name());
                    }
                }
            }
            if !source.remove_dir_all() {
                fatal("Failed to remove grouped Breach folder: " + name);
            }
        }
    }
}
