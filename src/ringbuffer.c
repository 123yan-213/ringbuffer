#include "ringbuffer.h"

void rb_init(ringbuf_t *rb)
{
    rb->wr = 0;
    rb->rd = 0;
}

bool rb_is_full(ringbuf_t *rb)
{
    return ((rb->wr + 1) % RB_BUF_LEN) == rb->rd;
}

bool rb_is_empty(ringbuf_t *rb)
{
    return rb->wr == rb->rd;
}

uint16_t rb_count(ringbuf_t *rb)
{
    return (rb->wr - rb->rd + RB_BUF_LEN) % RB_BUF_LEN;
}

bool rb_write(ringbuf_t *rb, uint8_t data)
{
    if (rb_is_full(rb)) {
        printf("master: rb full warning\n");
        return false;
    }
    rb->buf[rb->wr] = data;
    rb->wr = (rb->wr + 1) % RB_BUF_LEN;
    return true;
}

bool rb_read(ringbuf_t *rb, uint8_t *data)
{
    if (rb_is_empty(rb)) {
        return false;
    }
    *data = rb->buf[rb->rd];
    rb->rd = (rb->rd + 1) % RB_BUF_LEN;
    return true;
}
