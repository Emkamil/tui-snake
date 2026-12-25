{
    depfiles_format = "gcc",
    depfiles = "main.o: src/main.cpp include/types.hpp\
",
    files = {
        "src/main.cpp"
    },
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
    }
}