# lib_record examples

Small executable examples for `lib_record`.

`fields` splits a bounded tab-delimited record and parses its numeric field.

## Build and run

```bash
cmake -S . -B build -DCMAKE_C_COMPILER=clang -DP101_BUILD_LEVEL=2
cmake --build build
./build/record-fields
```

The workspace setup supplies the matching p101 libraries and shared CMake
support. The example executable is built for learning and testing, not
installed as a system command.
