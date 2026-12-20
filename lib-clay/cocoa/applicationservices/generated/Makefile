ifdef IOS_SDK_ROOT
all: generated.macosx.x86.32.clya generated.macosx.x86.64.clya generated.macosx.arm.clya
else
all: generated.macosx.x86.32.clya generated.macosx.x86.64.clya
endif

CLAY_BINDGEN_FLAGS = \
    -import libc \
    -import unix \
    -import cocoa.corefoundation \
    -import cocoa.coreservices

CLAY_BINDGEN_FLAGS_X86 = \
    -match /ApplicationServices
CLAY_BINDGEN_FLAGS_ARM = \
    -match /CoreGraphics \
    -match /CoreText

generated.macosx.x86.32.clya: generated_from_x86.h
	clya-bindgen -arch i386 $(CLAY_BINDGEN_FLAGS_X86) -o $@ $<
generated.macosx.x86.64.clya: generated_from_x86.h
	clya-bindgen -arch x86_64 $(CLAY_BINDGEN_FLAGS_X86) -o $@ $<

generated.macosx.arm.clya: generated_from_arm.h
	clya-bindgen -arch armv6 -isysroot $(IOS_SDK_ROOT) $(CLAY_BINDGEN_FLAGS_ARM) -o $@ $<
