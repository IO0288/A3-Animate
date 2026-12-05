// Put optional PBOs and signatures directly under their project directory.
let optionals = HEMTT_OUT.join("optionals");
for source in optionals.list() {
    let name = source.file_name();
    let project = "";
    if name.starts_with("tsp_animate_") {
        project = "Animate";
    } else if name.starts_with("tsp_core_") {
        project = "Core";
    } else if name.starts_with("tsp_melee.") || name.starts_with("tsp_melee_") {
        project = "Melee";
    } else if name.starts_with("tsp_breach.") || name.starts_with("tsp_breach_") || name.starts_with("tsp_flashbang.") {
        project = "Breach";
    } else {
        fatal("Unknown optional file project: " + name);
    }
    let target = optionals.join(project);
    target.create_dir_all();
    let output = target.join(name);
    if output.exists() {
        fatal("Duplicate optional file: " + name);
    }
    if !source.move(output) {
        fatal("Failed to group optional file: " + name);
    }
}
