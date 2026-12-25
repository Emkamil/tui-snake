add_rules("mode.debug", "mode.release")
set_languages("cxx17")

if is_plat("windows") then
    add_requires("pdcurses")
else
    add_requires("ncurses")
end

target("snake")
    set_kind("binary")
    add_files("src/*.cpp")
    add_includedirs("include")
    if is_plat("windows") then
        add_packages("pdcurses")
    else
        add_packages("ncurses")
    end
