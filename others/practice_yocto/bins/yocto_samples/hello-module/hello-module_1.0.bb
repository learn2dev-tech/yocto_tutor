DESCRIPTION = "recipe for small project demo"
LICENSE = "CLOSED"

SRC_URI = "\
    file://CMakeLists.txt \
    file://main.c \
    file://src/add.c \
    file://src/sub.c \
    file://src/hello.c \
    file://src/div.c \
    file://inc/add.h \
    file://inc/sub.h \
    file://inc/hello.h \
    file://inc/div.h \
"

S = "${WORKDIR}"

inherit cmake