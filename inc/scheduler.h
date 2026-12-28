#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "stdint.h"
#include "risc-v.h"

#define NUM_OF_TASKS 100

typedef void* (*function_ptr)(void*);

typedef enum {
    READY,
    RUNNING,
    BLOCKED,
} state_t;

typedef struct {
    state_t state;
    uint8_t priority;
    void* sp;
    uint8_t pc;
    RegisterContext_t context;
} task_t;

task_t task_list[100];


// wriitng some function protoypes to map out what the scheduler should do

void context_switch();

void increment_tick();

void block_task();

void run_task();

#endif
