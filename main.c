#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct stack {
    int top;
    int capacity;
    char *data;
} stack;

stack* new_stack(int capacity);
void destroy(stack *stack);
void reverse(stack *stack);
void push(stack *stack, char element);
char pop(stack *stack);
char peek(stack *stack);
int is_full(stack *stack);
int is_empty(stack *stack);
void print(stack *stack);

int main() {
    
    const char *text = "oklahoma city thunder";
    int capacity = strlen(text);
    stack *stack = new_stack(capacity);
    
    for (int index = 0; index < capacity; index++) {
        push(stack, text[index]);
    }
    
    reverse(stack);
    destroy(stack);
    return 0;
}

stack* new_stack(int capacity) {
    
    stack *stack = malloc(sizeof(stack));
    stack->top = 0;
    stack->data = malloc(capacity * sizeof(char));
    stack->capacity = capacity;

    return stack;
}

void destroy(stack *stack) {
    
    free(stack->data);
    free(stack);
}

void reverse(stack *stack) {
    
    for (int index = stack->top - 1; index >= 0; index--) {
        char c = pop(stack);
        printf("%c", c);
    }

    printf("\n");
}
void push(stack *stack, char element) {
    
    if (is_full(stack)) {
        printf("stack is full\n");
        exit(1);
    }

    int index = stack->top;
    stack->data[index] = element;
    stack->top += 1;
}

char pop(stack *stack) {

    if (is_empty(stack)) {
        printf("stack is empty\n");
        exit(1);
    }

    int index = stack->top - 1;
    char popped = stack->data[index];
    stack->top -= 1;
    return popped;
}

char peek(stack *stack) {
    
    if (is_empty(stack)) {
        printf("stack is empty\n");
        exit(1);
    }

    int index = stack->top - 1;
    return stack->data[index];
}

int is_full(stack *stack) {
    return stack->top == stack->capacity;
}

int is_empty(stack *stack) {
    return stack->top == 0;
}

void print(stack *stack) {
    
    for (int index = stack->top -1; index >= 0; index--) {
        
        printf("[%c]", stack->data[index]);
    }

    printf("\n");
}
