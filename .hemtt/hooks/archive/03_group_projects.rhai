// Shared output grouping; release runs this after suite merging and signing.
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
        fatal("Unknown optional mod project: " + name);
    }
    let target = optionals.join(project);
    target.create_dir_all();
    if !source.move(target.join(name)) {
        fatal("Failed to group optional mod: " + name);
    }
}
