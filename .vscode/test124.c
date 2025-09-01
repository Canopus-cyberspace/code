#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define Stack_Size 50
typedef struct {

}BitNode;
typedef BitNode* Elemtype;
typedef struct {
    Elemtype elem[Stack_Size];
    int top;
}stack;

void init_stack(stack*S);
bool push(stack*S,Elemtype x);
bool pop(stack*S,Elemtype *px);
bool top(stack*S,Elemtype *px);
bool is_empty(stack*S);

