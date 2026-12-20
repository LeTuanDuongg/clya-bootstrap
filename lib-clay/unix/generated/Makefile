# Clay Makefile

default :
	@echo "use 'make macosx[32|64]' or 'make IOS_SDK_ROOT=<ROOT> ios' or 'make linux[32|64]' or 'make freebsd[32|64]'."

macosx : macosx64 macosx32

macosx64 :
	clya-bindgen -m64 generated_from_macosx.h -o generated.macosx.x86.64.clya

macosx32 :
	clya-bindgen -m32 generated_from_macosx.h -o generated.macosx.x86.32.clya

ios:
	clya-bindgen -isysroot $(IOS_SDK_ROOT) -arch armv6 generated_from_macosx.h -o generated.macosx.arm.clya

linux32 :
	clya-bindgen -D_FILE_OFFSET_BITS=64 generated_from_linux.h -o generated.linux.32.clya

linux64 :
	clya-bindgen generated_from_linux.h -o generated.linux.64.clya

freebsd32 :
	clya-bindgen generated_from_freebsd.h -o generated.freebsd.32.clya

freebsd64 :
	clya-bindgen generated_from_freebsd.h -o generated.freebsd.64.clya
