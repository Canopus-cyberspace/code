#include <stdio.h>
#include <stdbool.h>

typedef struct _stack{
    int top;
    char elem[100];
}stack;

// void reverse(){
//     char c=getchar();
//     if(c=='.')return;

//     reverse();
//     putchar(c);
// }

void push(stack*S,char r);
char pop(stack*S);
bool empty(stack*S);

void push(stack*S,char r){
    if(S->top<99){
        S->top++;
        S->elem[S->top]=r;
    }else{
        printf("Overflow");
        return;
    }
}

char pop(stack*S){
    if(S->top>=0){
        char c=S->elem[S->top];
        S->top--;
        return c;
    }else{
        return '\0';
    }
}

bool empty(stack*S){
    return S->top==-1;
}

void reverse(){
    stack *S=(stack*)malloc(sizeof(stack));
    S->top=-1;
    char c;
    do{
        c=getchar();
        push(S,c);
    }while(c!='.');
    pop(S);
    while(!empty(S)){
        putchar(pop(S));
    }
}

