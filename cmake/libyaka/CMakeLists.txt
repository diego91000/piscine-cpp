add_library(yaka SHARED src/yaka.cc)
target_include_directories(yaka PUBLIC include/)
target_compile_options(yaka PRIVATE -Wall -Wextra -Werror -pedantic -std=c++20 -Wold-style-cast)

set_target_properties(yaka PROPERTIES CXX_STANDARD 20)