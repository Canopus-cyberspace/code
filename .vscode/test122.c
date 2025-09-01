#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

typedef struct csnode{
    char data;
    struct csnode*first;
    struct csnode*sibling;
}csnode,*cstree;

typedef struct _queue{
    cstree elem[100];
    int front;
    int rear;
}queue;

bool queue_enter(queue*Q,void*v);
void *queue_leave(queue*Q);
bool queue_empty(queue*Q);
void visit(cstree node);

void layer(cstree root,queue *Q){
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

bool queue_enter(queue*Q,cstree v){
    if((Q->rear+1)%100==Q->front){
        printf("queue overflow");
        return false;
    }
    Q->elem[Q->rear]=v;
    Q->rear=(Q->rear+1)%100;
    return true;
}

cstree queue_leave(queue*Q){
    if(Q->front==Q->rear){
        printf("Queue underflow");
        return NULL;
    }
    cstree v=Q->elem[Q->front];
    Q->front=(Q->front+1)%100;
}

bool queue_empty(queue*Q){
    return Q->front==Q->rear;
}

void visit(cstree node){
    if(node!=NULL){
        printf("%c",node->data);
    }
}