#include <stdio.h>
#include "ringbuffer.h"

int main(void)
{
    ringbuf_t rb;
    uint8_t dat;

    rb_init(&rb);
    printf("=== ringbuffer test start ===\n");

    // 写入5个数据
    for(int i = 0; i < 5; i++)
    {
        if(rb_write(&rb, i))
        {
            printf("write: %d\n", i);
        }else{
            printf("write fail\n");
        }
    }
    printf("current data count: %d\n", rb_count(&rb));

    // 读出
    while(!rb_is_empty(&rb))
    {
        rb_read(&rb, &dat);
        printf("read: %d\n", dat);
    }

    printf("=== test end ===\n");
    return 0;
}
