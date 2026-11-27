#include "memory.h"

#include <stdlib.h>

void* reallocate(void* pointer, usize old_size, usize new_size) {
    // TODO: remove when this gets used.
    (void)old_size;

    if (new_size == 0) {
        free(pointer);
        return NULL;
    }

    void* result = realloc(pointer, new_size);
    if (result == NULL) {
        exit(1);
    }

    return result;
}
