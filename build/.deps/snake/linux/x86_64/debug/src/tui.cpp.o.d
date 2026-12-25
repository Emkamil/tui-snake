{
    values = {
        "/usr/bin/g++",
        {
            "-m64",
            "-g",
            "-O0",
            "-std=c++17",
            "-Iinclude",
            "-D_DEFAULT_SOURCE",
            "-D_XOPEN_SOURCE=600"
        }
    },
    files = {
        "src/tui.cpp"
    },
    depfiles = "tui.o: src/tui.cpp\
",
    depfiles_format = "gcc"
}