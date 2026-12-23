#include <stdio.h>
#include <stdint.h>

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

void* test_function(void* dummy) {
    printf("Who's going to carry the boats!\n");
    return NULL;
}

int main(void) {

    task_t task1 = {
        READY,
        1,
        test_function
    };

    task1.function(NULL);

    printf("I love derrick rose\n");
}
