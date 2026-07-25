DESCRIPTION = "recipe for the hello world using cmake"
LICENSE = "CLOSED"

SRC_URI = "\
    file://hello-cmake-cc.cpp \
    file://CMakeLists.txt \
"

S = "${WORKDIR}"

# inherit cmake  --> this will directly compile and install the binary

DEPENDS += "cmake-native make-native"

do_configure() {
    cmake \
        -S ${S} \
        -B ${B} \
        -DCMAKE_SYSTEM_NAME=Linux \
        -DCMAKE_C_COMPILER="${TARGET_PREFIX}gcc" \
        -DCMAKE_CXX_COMPILER="${TARGET_PREFIX}g++" \
        -DCMAKE_SYSROOT="${RECIPE_SYSROOT}" \
        -DCMAKE_MAKE_PROGRAM="${STAGING_BINDIR_NATIVE}/make"
}

do_compile(){
    cmake --build ${B}
}

do_install(){
    install -d ${D}${bindir} 
    install -m 777 ${B}/hello-cmake-cc \ 
        ${D}${bindir}/hello-cmake-cc
}