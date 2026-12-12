# idk

A statically typed, C-transpiled language with explicit ptr (unlike certain C like language try to avoid), zero-cost monomorphization (WITHOUT THE BUREAUCRACY!) abd direct C ABI.

```rust

#import "vector.idk"

extern "C" {
    fn printf(fmt: *const char) -> i32;
}

pub fn main() -> i32 {
    printf("Hello world! Idk");
    // var v: vector[i32] = vector[i32].init();
    return 0;
}

```

## Features
- Static Types: Fixed width Integers (i8, i32, u8 - u64, isize, usize), floats, booleans
- Generics
- Structs with methods
- Scope bound defer
- `extern C`
- Now includes: a formatter, LSP server
- Now includes: a std/, with C stdlib support (mostly) and STL cosplay (vector, deque, queue, stack, hashmap, pq, dsu)

## Compiler
- Uses ANTLR4 for `grammar/idk.g4`
- Monomorphization (Instantiates concert version of template/generic prior to type validation)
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
sudo cmake --install build # to install in /usr/local/include/idk/std/  (ig)
```

### Usage
```
build/idk program.idk out.c # read it

# you can compile (i hope you know how to)
gcc out.c -o out # if it has main and all please check these things and deifnition of externed functions
./out  # outputs result of whatever questionable code you wrote and compiled
```

### Regenerate Parser
If you modify the grammar (please open source that) to regenerate
```
antlr4 -Dlanguage=Cpp -visitor -no-listener grammar/idk.g4
```
(side note: github will ignore files written in idk because, well, it's communist aristocratic)

## Next Steps
- Extended Library to add algorithms like sort, data structures like hashmap etc.

## Testing
- Welcomed
- Also these are working on my leetcode solutions which is a good enough but non-edge-case testing

## Author
Me (eremognosis)

## LICENSE
[GPL-v3](./LICENSE) (as always)