#include"../inc/stack.h"

stack* init_stack(int size) {
    stack *s = (stack *)malloc(sizeof(stack));
    s->top = (float *)malloc(size * sizeof(float));
    s->size = size;
    s->bottom = s->top ;

    return s;
}

bool is_empty(stack *s) {
    return s->top == s->bottom;
}

bool is_full(stack *s) {
    return s->top - s->bottom >= s->size;
}

void push(stack *s, void* value) {
    printf("Pushing value: %f\n", *(float *)value);
    if (is_full(s)) {       
        printf("Stack is full!\n");
        return;
    }
    *(s->top) = *(float *)value;
    s->top++;
}

void pop(stack *s) {
    if (is_empty(s)) {
        printf("Stack is empty!\n");
        return;
    }
    s->top--;
    printf("Popped value: %f\n", *(s->top));
    //return s->top;
}

void print_stack(stack *s) {
    if (is_empty(s)) {
        printf("Stack is empty!\n");
        return;
    }
    printf("Stack contents:\n");
    for (float *ptr = s->bottom; ptr < s->top; ptr++) {
        printf("%f ", *ptr);
    }
    printf("\n");
}

void free_stack(stack *s) {
    if (s) {
        free(s->top);
        free(s);
    }       
}