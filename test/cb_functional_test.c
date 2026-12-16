#include "../include/circular_buf.h"
#include <string.h>
#include "../test/cb_test.h"
#include<stdio.h>

struct cb_custom {
    int element;
    char* element_name;
};

int test_custom_cb() {
    struct circular_buf cb = init(2);
    struct cb_custom buf[2];

    if (cb.capacity != 2)
    return -1;

    cb_push(&cb, buf, ((struct cb_custom) {
        .element = 0,
        .element_name = "first"
    }));
    if (cb_len(&cb) != 1) {
        return -1;
    }

    if(strcmp(circular_buf_get(&cb, buf, 0).element_name, "first") != 0) {
        return -1;
    }

    printf("first test %s \n", circular_buf_get(&cb, buf, 0).element_name);

    cb_push(&cb, buf, ((struct cb_custom) {
        .element = 1,
        .element_name = "second"
    }));

    if (cb_len(&cb) != 2) {
        return -1;
    }

    if(strcmp(circular_buf_get(&cb, buf, 1).element_name, "second") != 0) {
        return -1;
    }

    printf("second test %s \n", circular_buf_get(&cb, buf, 1).element_name);

    cb_push(&cb, buf, ((struct cb_custom) {
        .element = 2,
        .element_name = "third"
    }));
    
    if (cb_len(&cb) != 2) {
        printf("length of cb: %u\n", cb_len(&cb));
        return -1;
    }
    
    if(strcmp(circular_buf_get(&cb, buf, 1).element_name, "third") != 0) {
        return -1;
    }
    printf("third test %s \n", circular_buf_get(&cb, buf, 1).element_name);

    return 0;
}

void run_cb_test() {
    RUN(test_custom_cb);
}