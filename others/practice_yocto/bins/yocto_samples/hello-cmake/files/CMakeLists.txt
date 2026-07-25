# minimum required cmake
cmake_minimum_required(VERSION 3.28.3)

# project name
project(hello-cmake C)

# generate executable
add_executable(hello-cmake hello-cmake.c)

# install binary to particular place
install(TARGETS hello-cmake
        RUNTIME DESTINATION bin)