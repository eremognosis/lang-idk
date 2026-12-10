# idk

A statically typed, C-transpiled language with explicit ptr (unlike certain C like language try to avoid), zero-cost monomorphization (WITHOUT THE BUREAUCRACY!) abd direct C ABI.

```zig
extern "C" {
    fn printf(fmt: *const u8) -> i32;
}

pub fn main() -> i32 {
    printf("Hello world! Idk");
    return 0;
}

```

## Features
- Static Types: Fixed width Integers (i8, i32, u8 - u64, isize, usize), floats, booleans
- Generics
- Structs with methods
- Scope bound defer
- `extern C`

## Compiler
- Uses ANTLR4 for `grammar/idk.g4`
- Monomorphization (Instantiates concert verison of template/generic prior to type validation)
- Semantic Analysis
- Codegen

## Building
### Pre Requisites
- Cmake
- C++ compiler (maybe `g++` or `clang++`)
- `antlr4-cpp-runtime`
- A C Compiler (Optional) to compile the generated output if you dare
- Electricity (optional)

### Build

```bash
mkdir build && cd build  && cmake .. && make && cd .. # just make an alias atp
```

### Usage
```
build/idk program.idk out.c # read it

# you can compile (i hope you know how to)
gcc out.c -o out
./out  # outputs result of whateever questionable code you wrote and compiled
```

### Regenerate Parser
If you modify the grammar (please open source that) to regenerate
```
antlr4 -Dlanguage=Cpp -visitor -no-listener grammar/idk.g4
```


## Next Steps
- Richer diagnostics (maybe line/column error, I ain't doing column tho)
- Minimal Standard library (thats my aim to remove duct taped C stdlib support and write a better one)


## Author
Me (eremognosis)

## LICENSE
[GPL-v3](./LICENSE) (as always)