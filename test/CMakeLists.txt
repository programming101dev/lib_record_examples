cmake_minimum_required(VERSION 3.20)
project(p101_record_examples_tests C)
enable_testing()

find_program(P101_RECORD_FIELDS_EXAMPLE
        NAMES record-fields
        HINTS "${P101_SOURCE_BUILD_DIR}"
        NO_DEFAULT_PATH
        REQUIRED)
add_test(NAME fields COMMAND "${P101_RECORD_FIELDS_EXAMPLE}")
