#include "../src/circular_buff.c"
#include<stdio.h>

#define CB_CAPACITY 4

int main(void) {
    struct circular_buf cb = init(4);
    char* buf[CB_CAPACITY];
    cb_push(&cb,buf, "Hello");
    cb_push(&cb,buf, "World");
    cb_push(&cb,buf, "back");
    cb_push(&cb,buf, "Bhyve");
    cb_push(&cb,buf, "Kernel");

    for (size_t i = 0; i <= cb_len(&cb); i++)
    {
        printf("The value of element at %u position is %s \n",i,circular_buf_get(&cb, buf, i));
    }

    return 0;
}