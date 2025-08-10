#ifndef QUEUE_H
#define QUEUE_H

#include <stdbool.h>

typedef struct {
    int size;       // 队列容量
    float *data;    // 队列元素数组
    int Front;      // 队首索引
    int Rear;       // 队尾索引
} queue;

// 初始化队列，分配内存，返回指针，失败返回NULL
queue* InitQueue(int size);

// 判断队列是否为空
bool IsEmpty(queue *q);

// 判断队列是否已满
bool IsFull(queue *q);

// 入队
bool EnQueue(queue *q, float val);

// 出队
bool DeQueue(queue *q, float *val);

// 销毁队列，释放内存
void DestroyQueue(queue *q);

#endif
