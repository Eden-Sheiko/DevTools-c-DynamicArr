#include "Dynamic.h"

struct dynamic_module {
    void* data;
    size_t count;
    size_t capacity;
};