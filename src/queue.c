#include "queue.h"

bool initialize_queue(Queue_t* queue, size_t capacity) {

    if (queue == NULL || capacity == 0 || capacity > NUM_OF_TASKS) {
        return false;
    }

    queue->capacity = capacity;
    queue->size = 0;

    return true;
}

bool enqueue(Queue_t* queue, task_t* task) {

    if (queue == NULL || task == NULL || queue->size == queue->capacity) {
        return false;;
    }

    queue->array[queue->size] = task;
    queue->size = (queue->size + 1) % queue->capacity;

    return true;

}

// Todo
// Fix queue implemtation to use circular array
//

task_t* dequeue(Queue_t* queue) {

    if (queue == NULL || isEmpty(queue)) {
        return NULL;
    }

    return queue->array[--queue->size];
}

task_t* peek(Queue_t* queue) {

    if (queue == NULL || isEmpty(queue)) {
        return NULL;
    }

    size_t index = queue->size;

    return queue->array[--index];

}

bool isEmpty(Queue_t* queue) {

    if (queue == NULL) {
        return false;
    } 

    return queue->size == 0;

}


