#include <stdio.h>
#include "../inc/queue.h"

int main() {
    queue *q = InitQueue(5);
    
    EnQueue(q, 1.1f);
    EnQueue(q, 3.6f);
    EnQueue(q, 2.59f);
    EnQueue(q, 4.0f);
    printf("目前队尾索引: %d\n", q->Rear);
    EnQueue(q, 5.5f);
    EnQueue(q, 6.7f); 
    float val;
    DeQueue(q, &val);
    printf("出队: %.2f\n", val);
    EnQueue(q, 7.8f);
    printf("目前队首索引: %d\n", q->Front);
   
    while (!IsEmpty(q)) {
        DeQueue(q, &val);
        printf("出队: %.2f\n", val);
    }

    DestroyQueue(q);
    return 0;
}
