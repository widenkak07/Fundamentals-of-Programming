cmake_minimum_required(VERSION 4.4)
project(Problem_N C)

set(CMAKE_C_STANDARD 23)

add_executable(Problem_N main.c)
add_executable(tests tests.c main.c)
target_link_options(tests PRIVATE -Wl,--allow-multiple-definition)