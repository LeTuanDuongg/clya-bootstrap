ifdef IOS_SDK_ROOT
all: generated.macosx.x86.32.clya generated.macosx.x86.64.clya generated.macosx.arm.clya
else
all: generated.macosx.x86.32.clya generated.macosx.x86.64.clya
endif

CLAY_BINDGEN_FLAGS = -x objective-c \
    -import libc \
    -import cocoa.corefoundation \
    -import cocoa.applicationservices \
    -import cocoa.foundation \
    -import cocoa.quartzcore \
    -import cocoa.appkit \
    -match /WebKit

generated.macosx.x86.32.clya: generated_from.h
	clya-bindgen -arch i386 $(CLAY_BINDGEN_FLAGS) -o $@ $<
generated.macosx.x86.64.clya: generated_from.h
	clya-bindgen -arch x86_64 $(CLAY_BINDGEN_FLAGS) -o $@ $<

generated.macosx.arm.clya: generated_from.h
	clya-bindgen -arch armv6 -isysroot $(IOS_SDK_ROOT) $(CLAY_BINDGEN_FLAGS) -o $@ $<
