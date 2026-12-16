#ifndef CIRCULAR_BUF_H
#define CIRCULAR_BUF_H

#include <stddef.h>
#include <stdio.h>

struct circular_buf {
    int capacity;
    size_t push_head;
    size_t pop_head;
};

int circular_buf_len(struct circular_buf* cb);


static inline int cb_len(struct circular_buf const* cb) {
    return cb->push_head - cb->pop_head;
}

#define init(_capacity) { \
    .capacity = _capacity \
}

#define circular_buf_get(cb,buf,idx) (buf)[circular_buf_ele_idx((cb), (idx))]

static inline size_t circular_buf_ele_idx(struct circular_buf* cb ,size_t idx) {
   // printf("Value of pop-head is %u \n", cb->pop_head);
    return (idx + cb->pop_head) % cb->capacity;
}

#define cb_push(cb,buf,elem) do \ 
{ \
    struct circular_buf* circ_buf = (cb); \
    buf[circ_buf->push_head % circ_buf->capacity] = (elem); \
    inc_cbuf_push_head(circ_buf); \
} while (0);

static inline void inc_cbuf_push_head(struct circular_buf * cb) {
    cb->push_head +=1;
    if (cb_len(cb) > cb->capacity) {
        cb->pop_head +=1;

        if (cb->pop_head >= cb->capacity) {
            cb->pop_head -= cb->capacity;
            cb->push_head -= cb->capacity;
        }
    }
}

// #define cb_len(cb ) cb->push_head - cb->pop->head
#endif