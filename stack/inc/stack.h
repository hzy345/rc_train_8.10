#ifndef STACK_H
#define STACK_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<stdbool.h>

typedef struct Stack {
    int size;   
    float* top;
    float* bottom;  
} stack;

#include"../inc/stack.h"

stack* init_stack(int size) ;

bool is_empty(stack *s) ;

bool is_full(stack *s) ;

void push(stack *s, void* value) ;

void pop(stack *s) ;

void print_stack(stack *s) ;

void free_stack(stack *s) ;

#endif // STACK_H#include <stdbool.h>
