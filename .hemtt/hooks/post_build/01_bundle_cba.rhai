// Ship the pinned official CBA runtime with every build, including dev/launch.
let cba = HEMTT_RFS.join("third_party/@CBA_A3");
for folder in ["addons", "keys", "userconfig"] {
    let target = HEMTT_OUT.join(folder);
    target.create_dir_all();
    for file in cba.join(folder).list() {
        if !file.copy(target.join(file.file_name())) {
            fatal("Failed to bundle CBA: " + file.file_name());
        }
    }
}
let notices = HEMTT_OUT.join("third_party/CBA_A3");
notices.create_dir_all();
for name in ["LICENSE.md", "README.md"] {
    if !cba.join(name).copy(notices.join(name)) {
        fatal("Failed to copy CBA notice: " + name);
    }
}
