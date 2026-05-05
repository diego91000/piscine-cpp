# Piscine C++

Solutions to the EPITA C++ workshop — a set of exercises completed during the cycle ingénieur 2026 to learn modern C++ idioms.

## Description

Around 30 standalone exercises in C++. Each one lives in its own folder. Topics covered include:

- **Basics & syntax**: `hello_world`, `const`, `ref_swap`
- **STL containers and algorithms**: `int_container`, `vector_implements`, `for_each`, `exist_functor`, `lookup_table`, `bimap`
- **Templates**: `forward_multiplication`, `cartesian_vector`, `closer_to`
- **Design patterns**: `singleton`, `builder`
- **Smart pointers**: `smtptr`
- **Memory & data structures**: `doubly_linked_list`, `huffman`, `address_book`, `my_nfts`
- **Inheritance & polymorphism**: `war`, `antagonist`
- **Exceptions**: `exception`
- **File I/O & filesystem**: `stdin_to_file`, `directories_infos`, `path`
- **Build system**: `cmake`
- **Misc**: `is_prime`, `replace`, `huffman`, `lookup_table`

## Tech Stack

- C++ (modern standard)
- CMake (one exercise dedicated to learning it)
- STL

## Building one exercise

Most exercises compile with a direct `g++` invocation:

```
cd <exercise-name>
g++ -std=c++17 -Wall -Wextra <name>.cc -o <name>
./<name>
```

Some exercises (e.g. `cmake`) ship a `CMakeLists.txt`:

```
cd cmake
cmake -B build
cmake --build build
```

## Notes

- The project is part of the EPITA C++ workshop (1st year cycle ingénieur, 2026).
- Subject PDFs and any school-provided test fixtures are not included due to EPITA copyright restrictions.
- Each exercise is intentionally short and self-contained.

## Author

Diego Moreira — diegomoreira91000@gmail.com
