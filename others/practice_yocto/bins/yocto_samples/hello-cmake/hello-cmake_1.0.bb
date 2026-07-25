DESCRIPTION = "recipe for C application using cmake"
LICENSE = "CLOSED"

SRC_URI = " \
    file://hello-cmake.c \ 
    file://CMakeLists.txt \
"

S = "${WORKDIR}"

DEPENDS += "cmake-native make-native"

#inherit cmake

do_configure(){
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
    install -m 777 ${B}/hello-cmake \
        ${D}${bindir}/hello-cmake
}
