require recipes-core/images/core-image-minimal.bb

IMAGE_INSTALL:append = "\
                hello-cc \
                hello-cc-cmake \
"


