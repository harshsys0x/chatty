#include "../include/circular_buf.h"

int is_empty(struct circular_buf const* cb) {
    if (cb->push_head - cb->pop_head == 0) {
        return 0;
    }
    return 1;
}