cmake_minimum_required(VERSION 3.20)

find_program(VALGRIND_PROGRAM valgrind)
if(VALGRIND_PROGRAM)
    set(MEMORYCHECK_COMMAND ${VALGRIND_PROGRAM})
    set(MEMORYCHECK_COMMAND_OPTIONS "--trace-children=yes --leak-check=full")
endif()

add_executable(test_example test_example.c ../src/example.c)
target_include_directories(test_example PRIVATE ../include)
target_compile_options(test_example PRIVATE -Wall -Wextra -Wpedantic)

add_test(NAME test_example COMMAND test_example)