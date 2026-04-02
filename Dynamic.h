#ifndef DYNAMIC_ARRAY_DYNAMIC_H
#define DYNAMIC_ARRAY_DYNAMIC_H

#include <stdio.h>
#include <stdlib.h>

typedef struct dynamic_module dynamic_module_t;

/* init / deinit */
dynamic_module_t* init(size_t capacity);
void de_init(dynamic_module_t* arr);


#endif //DYNAMIC_ARRAY_DYNAMIC_H