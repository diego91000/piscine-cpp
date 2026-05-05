project(Const)
cmake_minimum_required(VERSION 3.21.2)

set(CMAKE_CXX_STANDARD 20)
add_compile_options(-Wall -Wextra -Werror -pedantic -Wold-style-cast)
add_executable(const test_person.cc person.cc)