
## 一、循环队列（Queue）

### 结构体定义
```c
typedef struct {
    int size;       // 队列容量（实际分配 size+1 用于区分满与空）
    float *data;    // 队列数据存储区
    int Front;      // 队首索引
    int Rear;       // 队尾索引
} queue;
```

### 特点
- 使用**数组 + 取模运算**实现循环队列。
- 队列分配的空间是有限的，通过 `(Rear + 1) % size` 保证索引循环。
- `Front == Rear` 表示队列为空。
- `(Rear + 1) % size == Front` 表示队列已满。

### 主要函数
- **InitQueue**：初始化队列并分配内存。
- **IsEmpty**：判断队列是否为空。
- **IsFull**：判断队列是否已满。
- **EnQueue**：入队操作，将元素放到 `Rear` 位置，`Rear` 循环递增。
- **DeQueue**：出队操作，从 `Front` 位置取元素，`Front` 循环递增。
- **DestroyQueue**：释放队列内存。

### 适用场景
- 先进先出（FIFO）数据结构。
- 适合缓冲区、消息队列等场景。
---
![alt text](image.png)
---

## 二、顺序栈（Stack）

### 结构体定义
```c
typedef struct {
    int size;        // 栈容量
    float *bottom;   // 栈底指针（固定）
    float *top;      // 栈顶指针（随 push/pop 改变）
} stack;
```

### 特点
- 顺序存储的栈，底层用 `malloc` 分配连续空间。
- 栈底 `bottom` 初始化时与栈顶 `top` 相同，表示空栈。
- `top - bottom` 表示当前栈内元素个数。

### 主要函数
- **init_stack**：初始化栈并分配内存。
- **is_empty**：判断栈是否为空。
- **is_full**：判断栈是否已满。
- **push**：压栈，将数据存入 `top` 指针所指位置，并后移 `top`。
- **pop**：弹栈，先移动 `top` 指针，再取值。
- **print_stack**：打印栈中内容。
- **free_stack**：释放栈内存。

### 适用场景
- 后进先出（LIFO）数据结构。
- 适合撤销操作、表达式求值、递归模拟等。
---
![alt text](image-1.png)
---

## 三、比较与总结

| 特性        | 队列 (Queue) | 栈 (Stack) |
|-------------|--------------|------------|
| 存取顺序    | FIFO         | LIFO       |
| 数据存储    | 数组循环使用 | 顺序存储   |
| 主要用途    | 消息缓冲、任务调度 | 递归、反转、撤销 |
| 关键指针    | Front / Rear | bottom / top |

---

