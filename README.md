## Info
This repo is literally me just working through the latter half of the book
[Crafting Interpreters](https://craftinginterpreters.com).

## Building/Hacking
```bash
# With gcc and make:
make
# With clang and make:
make CC=clang
# Run the binary (the name is different from the repo on purpose):
./build/jcclox

# Generate `compile_commands.json` (useful for IDEs):
# NOTE: requires `bear`.
make ccmds
```

## Differences from the Reference Implementation
### Stylistic Differences
I use a slew of typedefs to replace C's god-awful `uint8_t` with `u8`, `size_t`
with `usize`, and `double` with f64, et cetera. I also convert Nystrom's
camel-cased names to snake case, and occasionally shorten names (e.g.,
`writeValueArray` becomes `write_varray`). I do this not because it's
inherently better, but because it makes writing C less miserable for me (by
letting me use my Rust muscle memory).

### Integer Representation
If it wasn't already obvious, I'm much more comfortable with Rust than C, and
if there's one thing that the language has drilled into me is that indices are
represented with the unsigned size type, god damnit! /j[^1]

To that end, there are several places where Nystrom uses `int` (presumably
because he's more interested in teaching the concept than being a pedant like
myself), and I replace those instances with `usize` (again, `size_t`) for
correctness.

[^1]: This means I'm joking ([more](https://toneindicators.carrd.co/#introduction))
