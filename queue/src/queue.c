#include "../inc/queue.h"
#include <stdlib.h>
#include <stdio.h>

queue* InitQueue(int size) {
    size+=1;
    if (size <= 0) return NULL;
    queue *q = (queue *)malloc(sizeof(queue));
    if (!q) return NULL;
    q->data = (float *)malloc(size * sizeof(float));
    if (!q->data) {
        free(q);
        return NULL;
    }
    q->size = size;
    q->Front = 0;
    q->Rear = 0;
    return q;
}

bool IsEmpty(queue *q) {
    return q->Front == q->Rear;
}

bool IsFull(queue *q) {
    return (q->Rear+1 ) % q->size == q->Front ;
}

bool EnQueue(queue *q, float val) {
    if (IsFull(q)) {
        printf("队列已满，无法入队！\n");
        return false;
    }
    q->data[q->Rear] = val;
    q->Rear = (q->Rear + 1) % q->size;
    return true;
}

bool DeQueue(queue *q, float *val) {
    if (IsEmpty(q)) {
        printf("队列为空，无法出队！\n");
        return false;
    }
    *val = q->data[q->Front];
    q->Front = (q->Front + 1) % q->size;
    return true;
}

void DestroyQueue(queue *q) {
    if (q) {
        free(q->data);
        free(q);
    }
}
