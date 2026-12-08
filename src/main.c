#include "chunk.h"
#include "common.h"
#include "vm.h"

int main(int argc, const char* argv[]) {
    (void)argc;
    (void)argv;

    init_vm();

    Chunk chunk;
    init_chunk(&chunk);

    // Push 1.2
    usize constant = add_constant(&chunk, 1.2);
    write_chunk(&chunk, OP_CONSTANT, 123);
    write_chunk(&chunk, constant, 123);

    // Push 3.4
    constant = add_constant(&chunk, 3.4);
    write_chunk(&chunk, OP_CONSTANT, 123);
    write_chunk(&chunk, constant, 123);

    /// Add
    write_chunk(&chunk, OP_ADD, 123);

    // Push 5.6
    constant = add_constant(&chunk, 5.6);
    write_chunk(&chunk, OP_CONSTANT, 123);
    write_chunk(&chunk, constant, 123);

    // Divide then negate
    write_chunk(&chunk, OP_DIVIDE, 123);
    write_chunk(&chunk, OP_NEGATE, 123);

    // Exit
    write_chunk(&chunk, OP_RETURN, 123);

    interpret(&chunk);

    free_vm();
    free_chunk(&chunk);
    return 0;
}
