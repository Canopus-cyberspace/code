#include <stdio.h>
#include <stdbool.h>

typedef struct _stack{
    char a[100];
    int top;
}stack;

void reverse1(){
    char c=getchar();
    if(c=='.')return;
    reverse1();
    putchar(c);
}

void push(stack*s,char x);
char pop(stack*s);
bool empty(stack*s);

void reverse(stack*s){ 
    char c;
    do{
        c=getchar();
        push(s,c);
    }while(c!='.');
    pop(s);
    while(!empty(s)){
        putchar(pop(s));
    }
    return;
}

int main(){

}

void push(stack*s,char x){
    s->a[++s->top]=x;
}

char pop(stack*s){
    return s->a[--s->top];
}

bool empty(stack*s){
    return s->top==0;
}