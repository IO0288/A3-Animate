// Put optional PBOs and signatures directly under their project directory.
let optionals = HEMTT_OUT.join("optionals");
for source in optionals.list() {
    let name = source.file_name();
    let project = "";
    if name.starts_with("@tsp_animate_") {
        project = "Animate";
    } else if name.starts_with("@tsp_core_") {
        project = "Core";
    } else if name == "@tsp_melee" || name.starts_with("@tsp_melee_") {
        project = "Melee";
    } else if name == "@tsp_breach" || name.starts_with("@tsp_breach_") || name == "@tsp_flashbang" {
        project = "Breach";
    } else {
        fatal("Unknown optional file project: " + name);
    }
    let target = optionals.join(project);
    target.create_dir_all();
    for folder in source.list() {
        let destination = target;
        if folder.file_name() == "keys" {
            destination = target.join("keys");
            destination.create_dir_all();
        } else if folder.file_name() != "addons" {
            fatal("Unexpected optional mod content: " + name + "/" + folder.file_name());
        }
        for file in folder.list() {
            let output = destination.join(file.file_name());
            if output.exists() {
                fatal("Duplicate optional file: " + file.file_name());
            }
            if !file.move(output) {
                fatal("Failed to group optional file: " + file.file_name());
            }
        }
    }
    if !source.remove_dir_all() {
        fatal("Failed to remove empty optional mod directory: " + name);
    }
}
