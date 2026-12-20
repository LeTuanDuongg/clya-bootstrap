# Clay Makefile

default :
	@echo "use 'make macosx[32|64]' or 'make IOS_SDK_ROOT=<ROOT> ios' or 'make linux[32|64]' or 'make freebsd[32|64]' or 'make windows' or 'make windows64'."

macosx : macosx64 macosx32

macosx64 :
	clya-bindgen -builtins -m64 generated_from_unix.h -o generated.macosx.x86.64.clya

macosx32 :
	clya-bindgen -builtins -m32 generated_from_unix.h -o generated.macosx.x86.32.clya

IOS_GCC=/Developer/Platforms/iPhoneOS.platform/Developer/usr/bin/gcc

ios:
	clya-bindgen -builtins -isysroot $(IOS_SDK_ROOT) -arch armv6 \
	    generated_from_unix.h -o generated.macosx.arm.clya

linux32 :
	clya-bindgen -builtins -D_FILE_OFFSET_BITS=64 generated_from_unix.h -o generated.linux.32.clya

linux64 :
	clya-bindgen -builtins generated_from_unix.h -o generated.linux.64.clya

freebsd32 :
	clya-bindgen -builtins -D_FILE_OFFSET_BITS=64 generated_from_unix.h -o generated.freebsd.32.clya

freebsd64 :
	clya-bindgen -builtins generated_from_unix.h -o generated.freebsd.64.clya

windows : windows32

windows32 :
	clya-bindgen -builtins generated_from_win32.h -o generated.windows.32.clya

windows64 :
	clya-bindgen -builtins generated_from_win32.h -o generated.windows.64.clya
