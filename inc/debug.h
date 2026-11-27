#ifndef clox_debug_h
#define clox_debug_h

#include "chunk.h"

void disassemble_chunk(Chunk* chunk, const char* name);
usize disassemble_instruction(Chunk* chunk, usize offset);

#endif
