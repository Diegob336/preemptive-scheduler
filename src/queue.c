#include "queue.h"

bool initialize_queue(Queue_t* queue, size_t capacity) {

    if (queue == NULL || capacity == 0 || capacity > NUM_OF_TASKS) {
        return false;
    }

    queue->capacity = capacity;
    queue->size = 0;
    queue->readIndex = 0;

    return true;
}

bool enqueue(Queue_t* queue, task_t* task) {

    if (queue == NULL || task == NULL || queue->size == queue->capacity) {
        return false;;
    }

    size_t index = (queue->readIndex + queue->size) % queue->capacity;

    queue->array[index] = task;

    queue->size++;

    return true;
}

// Todo
// Fix queue implemtation to use circular array
//

task_t* dequeue(Queue_t* queue) {

    if (queue == NULL || isEmpty(queue)) {
        return NULL;
    }

    task_t* result = queue->array[queue->readIndex];

    queue->readIndex = (queue->readIndex + 1) % queue->capacity;
    queue->size--;

    return result;
}

task_t* peek(Queue_t* queue) {

    if (queue == NULL || isEmpty(queue)) {
        return NULL;
    }

    size_t index = queue->size;

    return queue->array[queue->readIndex];

}

bool isEmpty(Queue_t* queue) {

    if (queue == NULL) {
        return false;
    } 

    return queue->size == 0;
}


