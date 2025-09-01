#include <stdio.h>
#include <stdlib.h>

typedef struct _node{
    int data;
    struct _node *next;
}node;

typedef struct{
    node*head;
    unsigned len;
}list;

int list_shared(list*La,list*Lb){
    if(La->head==NULL||Lb->head==NULL){
        return 0;
    }
    node*p,*q;
    p=La->head;
    q=Lb->head;

    while(p->next!=NULL){
        p=p->next;
    }

    while(q->next!=NULL){
        q=q->next;
    }

    if(p!=q)return 0;

    p=La->head;
    q=Lb->head;

    while(p!=q){
        if(p->next==NULL){
            p=La->head;
        }else{
            p=p->next;
        }
        if(q->next==NULL){
            q=Lb->head;
        }else{
            q=q->next;
        }
    }
    int cou=1;
    while(p->next!=NULL&&q->next!=NULL){
        cou++;
        p=p->next;
        q=q->next;
    }
    return cou;
}

