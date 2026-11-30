target_sources(${THE_TARGET_NAME} PRIVATE
        FILE_SET unit_test_modules TYPE CXX_MODULES BASE_DIRS . FILES
        Bias_regulator_unit_test.cppm
)
target_sources(${THE_TARGET_NAME} PUBLIC
        Unit_test.cpp
        FreeRTOS_hooks.cpp
)

configure_file(Target_config.h.i ${PROJECT_BINARY_DIR}/Target_config.h)

target_compile_options(${THE_TARGET_NAME} PUBLIC
        -O0
        -g3
        -Wall
        -Wextra
        -fmessage-length=0
)

target_compile_definitions(${THE_TARGET_NAME} PUBLIC
        _WIN32_WINNT=0x0601
)

target_link_options(${THE_TARGET_NAME} PUBLIC
        -Xlinker -Map=${PROJECT_NAME}.map
        -static-libgcc
        -static-libstdc++
)

get_filename_component(_MINGW_BIN ${CMAKE_CXX_COMPILER} DIRECTORY)
if (CMAKE_RUNTIME_OUTPUT_DIRECTORY AND EXISTS ${_MINGW_BIN}/libwinpthread-1.dll)
    file(COPY ${_MINGW_BIN}/libwinpthread-1.dll DESTINATION ${CMAKE_RUNTIME_OUTPUT_DIRECTORY})
endif ()
