# cmake version
cmake_minimum_required(VERSION 3.28.3)

# project
project(hello-module C)

# include directories
include_directories(${CMAKE_SOURCE_DIR}/inc)

# source
set(SOURCES
    main.c
    src/add.c
    src/div.c
    src/sub.c
    src/hello.c
)

# executable
add_executable(hello-module ${SOURCES})


# install binary
install(TARGETS hello-module 
        RUNTIME DESTINATION bin)


