#include <stdio.h>

typedef struct _node{
  int data;
  struct _node*next;
}node;

typedef struct _list{
  node*head;
  unsigned len;
}list;

int list_shared(list*a,list*b){
    if(a->head==NULL||b->head==NULL)return 0;
    node*p,*q;
    p=a->head;
    q=b->head;
    while(p->next!=NULL){
        p=p->next;
    }
    while(q->next!=NULL){
        q=q->next;
    }
    if(p!=q) return 0;

    p=a->head;
    q=b->head;
    while(p!=q){
        if(p->next==NULL){
            p=a->head;
        }
        else{
            p=p->next;
        }
        if(q->next==NULL){
            q=b->head;
        }else{
            q=q->next;
        }
    }
    int cou=1;
    while(p->next!=NULL){
        p=p->next;
        cou++;
    }
    return cou;
}
