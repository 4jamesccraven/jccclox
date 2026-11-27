#include "value.h"
#include "memory.h"

void init_varray(ValueArray* array) {
    array->count = 0;
    array->capacity = 0;
    array->values = NULL;
}

void write_varray(ValueArray* array, Value value) {
    if (array->capacity < array->count + 1) {
        usize old_capacity = array->capacity;
        array->capacity = GROW_CAPACITY(old_capacity);
        array->values = GROW_ARRAY(Value, array->values, old_capacity, array->capacity);
    }

    array->values[array->count] = value;
    array->count += 1;
}

void free_varray(ValueArray* array) {
    FREE_ARRAY(Value, array->values, array->capacity);
    init_varray(array);
}

void print_value(Value value) {
    printf("%g", value);
}
