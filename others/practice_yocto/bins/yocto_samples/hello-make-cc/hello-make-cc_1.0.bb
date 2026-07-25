DESCRIPTION = "recipe for hello world app using an make"
LICENSE = "CLOSED"

S = "${WORKDIR}"

SRC_URI = " \
    file://hello-make-cc.cpp \
    file://Makefile \
"

do_compile(){
    #oe_runmake
    make
}

do_install(){
    install -d ${D}/usr/bin
    install -m 777 ${S}/hello-make-cc ${D}/usr/bin
}
