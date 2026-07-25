DESCRIPTION = "recipe for the hello example"
LICENSE = "CLOSED"

# source file location using local machine link
SRC_URI = "file://hello.c"

# storing the current working directory path in variable 
S = "${WORKDIR}"

# compuile project
do_compile(){
    cd ${S}                               # S is the path of PWD
    ${CC} hello.c -o hello     # CC is the gcc and ldflags 
}

# copy the generated path to the main image folder
do_install(){
    install -d ${D}/usr/bin
    install -m 777 ${S}/hello ${D}/usr/bin
}
