// Release groups after signing; dev/launch retain HEMTT's original layout.
if HEMTT_OUT.file_name() == "build" {
    eval(HEMTT_RFS.join(".hemtt/hooks/archive/03_group_projects.rhai").open_file().read());
}
