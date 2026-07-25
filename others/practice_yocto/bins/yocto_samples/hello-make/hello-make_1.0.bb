DESCRIPTION = "recipe for hello world example with an makefile"
LICENSE = "CLOSED"

SRC_URI = " \
    file://hello-make.c \
    file://Makefile \
"

S = "${WORKDIR}"

#If already exist make file use follwing command
do_compile(){
    # make ${EXTRA_OEMAKE} ${PARALLEL_MAKE}
    # oe_runmake
    make 
}

do_install(){
    install -d ${D}/usr/bin
    install -m 777 ${S}/hello_make ${D}/usr/bin/hello_make
}
