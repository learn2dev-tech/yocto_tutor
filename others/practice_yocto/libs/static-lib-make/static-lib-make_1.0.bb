DESCRIPTION = "recipe for the static lib using make file"
LICENSE = "CLOSED"

SRC_URI = "\
    file://src/add.c \    
    file://src/sub.c \  
    file://src/mul.c \
    file://inc/add.h \
    file://inc/sub.h \
    file://inc/mul.h \
    file://inc/static-lib-make.h \
    file://Makefile  \
"

S = "${WORKDIR}"

do_compile(){
    oe_runmake
}

do_install(){
    install -d ${D}${libdir}
    install -m 777 \ 
        ${S}/libstatic-lib-make.a \
        ${D}${libdir}
}

FILES:${PN}-staticdev += "${libdir}/*.a"