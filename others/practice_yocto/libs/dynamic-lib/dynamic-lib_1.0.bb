DESCRIPTION = "Recipe for dynamic library creation in C"
LICENSE = "CLOSED"

SRC_URI = " \
    file://src/math.c \
    file://inc/math.h \
"

S = "${WORKDIR}"


do_compile() {
    ${CC} ${CFLAGS} -fPIC -I${S}/inc \
        -c ${S}/src/math.c \
        -o ${S}/math.o

    ${CC} ${LDFLAGS} -shared \
        -Wl,-soname,libmath.so.1 \
        -o ${S}/libmath.so.1.0 \
        ${S}/math.o
}

do_install() {
    install -d ${D}${libdir}

    install -m 0755 ${S}/libmath.so.1.0 \
        ${D}${libdir}/libmath.so.1.0

    ln -sf libmath.so.1.0 \
        ${D}${libdir}/libmath.so.1

    ln -sf libmath.so.1 \
        ${D}${libdir}/libmath.so
}