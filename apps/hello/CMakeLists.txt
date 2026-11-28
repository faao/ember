add_executable(hello main.cpp)
ember_set_warnings(hello)

add_test(NAME hello_runs COMMAND hello)