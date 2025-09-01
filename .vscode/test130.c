#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct csnode{
    char data;
    struct csnode *first;
    struct csnode *sibling;
}csnode,*cstree;

typedef struct _queue {
    int *data;      // 存储队列元素的数组
    int front;      // 队头指针
    int rear;       // 队尾指针
    int capacity;   // 队列容量
    int size;       // 当前元素数量
} queue;

bool queue_enter(queue){

}

void layer(cstree root, queue *Q) {
    if(root==NULL)return;
    queue_enter(Q,root);
    while(!queue_empty(Q)){
        cstree p=(cstree)queue_leave(Q);
        visit(p);
        if(p->first!=NULL){
            queue_enter(Q,p->first);
            cstree tmp=p->first->sibling;
            while(tmp!=NULL){
                queue_enter(Q,tmp);
                tmp=tmp->sibling;
            }
        }
    }
    return;
}