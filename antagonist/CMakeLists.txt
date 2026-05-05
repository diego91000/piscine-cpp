cmake_minimum_required(VERSION 3.21.2)
project(antagonist)
add_executable(beaver_run src/main.cc)
add_subdirectory(libbeaver)

target_link_libraries(beaver_run PRIVATE beaver)
set_target_properties(beaver_run PROPERTIES CXX_STANDARD 20)

target_compile_options(beaver_run PRIVATE -Wall -Wextra -Werror -pedantic -std=c++20 -Wold-style-cast)
