# minimum required version
cmake_minimum_required(VERSION 3.28)

# project
project(static-lib-cmake
        VERSION 1.0
        LANGUAGES C)

# sources
set(SOURCES
    src/add.c
    src/sub.c
    src/mul.c
)

# create static library
add_library(
    static-lib-cmake
    STATIC
    ${SOURCES}
)

# include header files
target_include_directories(
    static-lib-cmake
    PUBLIC
    ${CMAKE_SOURCE_DIR}/inc)


# install library
install(TARGETS  static-lib-cmake
        ARCHIVE DESTINATION lib)

install(DIRECTORY inc
        DESTINATION include)