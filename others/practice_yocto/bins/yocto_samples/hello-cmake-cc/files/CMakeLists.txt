# minimum requred cmake
cmake_minimum_required(VERSION 3.28.3)

# project name
project(hello-cmake-cc LANGUAGES CXX)

# execute project
add_executable(hello-cmake-cc hello-cmake-cc.cpp)

# copy binary to perticular bin folder
install(TARGETS hello-cmake-cc 
        RUNTIME DESTINATION bin)
