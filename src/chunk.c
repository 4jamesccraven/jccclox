#include "chunk.h"
#include "common.h"
#include "memory.h"
#include "value.h"

#include <stdlib.h>

void init_chunk(Chunk* chunk) {
    chunk->count = 0;
    chunk->capacity = 0;
    chunk->code = NULL;
    chunk->lines = NULL;
    init_varray(&chunk->constants);
}

void write_chunk(Chunk* chunk, u8 byte, usize line) {
    if (chunk->capacity < chunk->count + 1) {
        usize old_capacity = chunk->capacity;
        chunk->capacity = GROW_CAPACITY(old_capacity);
        chunk->code = GROW_ARRAY(u8, chunk->code, old_capacity, chunk->capacity);
        chunk->lines = GROW_ARRAY(usize, chunk->lines, old_capacity, chunk->capacity);
    }

    chunk->code[chunk->count] = byte;
    chunk->lines[chunk->count] = line;
    chunk->count += 1;
}

void free_chunk(Chunk* chunk) {
    FREE_ARRAY(u8, chunk->code, chunk->capacity);
    FREE_ARRAY(usize, chunk->lines, chunk->capacity);
    free_varray(&chunk->constants);
    init_chunk(chunk);
}

usize add_constant(Chunk* chunk, Value value) {
    write_varray(&chunk->constants, value);
    return chunk->constants.count - 1;
}
