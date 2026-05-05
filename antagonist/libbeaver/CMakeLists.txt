add_library(beaver SHARED src/beaver.cc src/beaver_impl.cc)
target_include_directories(beaver PUBLIC include/)
target_include_directories(beaver PRIVATE externals/)
#target_include_directories(beaver PRIVATE src/)

find_package( OpenCV REQUIRED )

target_compile_options(beaver PRIVATE -Wall -Wextra -Werror -pedantic -std=c++20 -Wold-style-cast)

set_target_properties(beaver PROPERTIES CXX_STANDARD 20)
target_link_libraries(beaver PUBLIC ${OpenCV_LIBS})