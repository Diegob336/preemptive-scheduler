#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "stdint.h"

typedef void* (*function_ptr)(void*);

typedef enum {
    READY,
    RUNNING,
    BLOCKED,
} state_t;

typedef struct {
    state_t state;
    uint8_t priority;
    function_ptr function;
} task_t;

#endif
