#ifndef __RINGBUFFER_H
#define __RINGBUFFER_H

#include <stdint.h>
#include <stdbool.h>

#define RB_BUF_LEN  64

typedef struct {
    uint8_t buf[RB_BUF_LEN];
    uint16_t wr;
    uint16_t rd;
} ringbuf_t;

void rb_init(ringbuf_t *rb);
bool rb_write(ringbuf_t *rb, uint8_t data);
bool rb_read(ringbuf_t *rb, uint8_t *data);
bool rb_is_full(ringbuf_t *rb);
bool rb_is_empty(ringbuf_t *rb);
uint16_t rb_count(ringbuf_t *rb);

#endif
