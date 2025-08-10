#include"../inc/stack.h"


int main() {
    int size = 5;
    stack *s = init_stack(size);    
    float value=2.63;
    float* v=&value;
    for (int i = 0; i < size; i++) {
        value +=0.93;
        printf("%0x\n",s->top); 
        push(s, &value);
    }    
    value = 0.67;
    push(s, &value);

    print_stack(s);

    for (int i = 0; i < size + 1; i++) {
        pop(s);
    }
    
    free_stack(s);

    return 0;
}