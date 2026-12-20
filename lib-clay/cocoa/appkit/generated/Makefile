all: generated.macosx.x86.32.clya generated.macosx.x86.64.clya

CLAY_BINDGEN_FLAGS = -x objective-c \
    -import libc \
    -import cocoa.corefoundation \
    -import cocoa.applicationservices \
    -import cocoa.foundation \
    -import cocoa.quartzcore \
    -match /AppKit

generated.macosx.x86.32.clya: generated_from.h
	clya-bindgen -arch i386 $(CLAY_BINDGEN_FLAGS) -o $@ $<
generated.macosx.x86.64.clya: generated_from.h
	clya-bindgen -arch x86_64 $(CLAY_BINDGEN_FLAGS) -o $@ $<

