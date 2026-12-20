set(BINDGEN_SOURCES
    bindgen.clya
)

if (WIN32)
    if(MSVC)
        set(LIBCLANG_LDFLAGS -Wl,${LLVM_DIR}/lib/libclang.lib)
    else()
        set(LIBCLANG_LDFLAGS -L${LLVM_DIR}/lib -Wl,-rpath,${LLVM_DIR}/lib -llibclang.dll)
    endif()
else (WIN32)
    set(LIBCLANG_LDFLAGS -L${LLVM_LIBDIR} -Wl,-rpath,${LLVM_LIBDIR} -lclang)
endif (WIN32)

if(BUILD_BINDGEN)
    add_custom_command(OUTPUT ${clya_BINARY_DIR}/tools/clya-bindgen${CMAKE_EXECUTABLE_SUFFIX}
        DEPENDS
            clya
            ${BINDGEN_SOURCES}
        COMMAND clya
            -I${clya_SOURCE_DIR}/lib-clay
            -I${clya_SOURCE_DIR}/tools
            -o ${clya_BINARY_DIR}/tools/clya-bindgen${CMAKE_EXECUTABLE_SUFFIX}
            ${LIBCLANG_LDFLAGS}
            ${clya_SOURCE_DIR}/tools/bindgen.clya)

    add_custom_target(build-clya-bindgen ALL
        DEPENDS ${clya_BINARY_DIR}/tools/clya-bindgen${CMAKE_EXECUTABLE_SUFFIX})
    install(PROGRAMS ${clya_BINARY_DIR}/tools/clya-bindgen${CMAKE_EXECUTABLE_SUFFIX}
        DESTINATION bin)
endif(BUILD_BINDGEN)
