#include <stdio.h>
#include <stdbool.h>

typedef struct csnode{
    char data;
    struct csnode *first;
    struct csnode *sibling;
}csnode,*cstree;

typedef struct _queue{
    int size;
    int front;
    int rear;
    void **data;
}queue,*pqueue;

bool queue_enter(pqueue Q,void*v);
void *queue(pqueue Q);
bool queue_empty(pqueue Q);

void visit(cstree t);

void layer(cstree t,pqueue Q){
    if(t==NULL)return;
    queue_enter(Q,t);
    while(!queue_empty(Q)){
        cstree temp=(cstree)queue(Q); //*void 需要进行类型转换
        while(temp!=NULL){
            if(temp->first!=NULL){
                queue_enter(Q,temp->first);
            }
            visit(temp);
            temp=temp->sibling;
        }
    }
    return;
}

//answer
void layer1(cstree root,pqueue Q){
    if(root==NULL)return;
    queue_enter(Q,root);
    while(!queue_empty(Q)){
        cstree p=(cstree)queue(Q);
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
