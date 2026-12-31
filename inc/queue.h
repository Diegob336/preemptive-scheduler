#ifndef QUEUE_H
#define QUEUE_H

#include "stddef.h"
#include "stdbool.h"
#include "scheduler.h"

typedef struct {
    task_t* array[NUM_OF_TASKS];
    size_t capacity;
    size_t size;
    size_t readIndex;
} Queue_t;

bool initialize_queue(Queue_t* queue, size_t capacity);

bool enqueue(Queue_t* queue, task_t* task);

task_t* dequeue(Queue_t* queue);

task_t* peek(Queue_t* queue);

bool isEmpty(Queue_t* queue);



#endif 
