#include <stdio.h>
#include "scheduler.h"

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
