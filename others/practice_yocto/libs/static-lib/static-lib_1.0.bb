DESCRIPTION = "recipe for create the static lib in C"
LICENSE = "CLOSED"

SRC_URI = "\
    file://src/add.c \
    file://src/sub.c \
    file://src/mul.c \
    file://inc/add.h \
    file://inc/sub.h \
    file://inc/mul.h \
    file://inc/static-lib.h \
"

S = "${WORKDIR}"

do_compile(){
    cd ${S}
    ${CC} ${LDFLAGS}        \
        -c ${S}/src/add.c   \
        -o ${S}/add.o       \
        -I${S}/inc        

    ${CC} ${LDFLAGS}        \
        -c ${S}/src/sub.c   \
        -o ${S}/sub.o       \
        -I${S}/inc          

    ${CC} ${LDFLAGS}        \
        -c ${S}/src/mul.c   \
        -o ${S}/mul.o       \
        -I${S}/inc

    ar rcs ${S}/static-lib.a    \ 
        ${S}/add.o              \
        ${S}/sub.o              \
        ${S}/mul.o              
}

do_install(){
    #install -d ${D}/usr/lib
    install -d ${D}${libdir}

    install -m 777              \
        ${S}/static-lib.a       \
        ${D}${libdir}
}

