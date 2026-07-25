DESCRIPTION = "recipe for static lib genertion using cmake"
LICENSE = "CLOSED"

SRC_URI = "\
    file://src/add.c \
    file://src/sub.c \
    file://src/mul.c \
    file://inc/add.h \
    file://inc/sub.h \
    file://inc/mul.h \
    file://inc/static-lib-cmake.h \
    file://CMakeLists.txt \
"
S = "${WORKDIR}"

inherit cmake