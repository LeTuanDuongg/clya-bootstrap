all: generated.macosx.arm.clya

CLAY_BINDGEN_FLAGS = -x objective-c \
    -import libc \
    -import cocoa.corefoundation \
    -import cocoa.applicationservices \
    -import cocoa.foundation \
    -import cocoa.quartzcore \
    -match /UIKit

generated.macosx.arm.clya: generated_from.h
	clya-bindgen -arch armv6 -isysroot $(IOS_SDK_ROOT) $(CLAY_BINDGEN_FLAGS) -o $@ $<

