#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define Stack_size 50
#define MAX_CHILDREN_NUM 5

typedef int DataType;

typedef struct _CSNode{
    DataType data;
    struct _CSNode *children[MAX_CHILDREN_NUM];
}CSNode;

typedef struct _Bitnode{
    DataType data;
    int is_read;
    struct _Bitnode* left;
    struct _Bitnode* right;
}BiTNode,*BiTree;

typedef BiTNode* ElemType;

typedef struct {
    ElemType elem[Stack_size];
    int top;
}stack;

typedef struct _queue{
    int i,j;
    void **array;
}queue;

void init_stack(stack*S);
bool push(stack*S,ElemType x);
bool pop(stack*S,ElemType *px);
bool top(stack*S,ElemType *px);
bool is_empty(stack*S);

queue* create_queue(){
    queue* q=(queue*)malloc(sizeof(queue));
    return q;
}

bool is_empty_queue(queue*tree);

void init_stack(stack*S){
    S->top=-1;
    S=(stack*)malloc(sizeof(stack));
}

bool push(stack*S,ElemType x){
    if(S->top==Stack_size-1){
        return false;
    }
    S->elem[++S->top]=x;
    return true;
}

bool pop(stack*S,ElemType *x){
    if(S->top==-1){
        return false;
    }
    *x=S->elem[S->top--];
    return true;
}

bool top(stack*S,ElemType *x){
    if(S->top==-1){
        return false;
    }
    *x=S->elem[S->top];
    return true;
}

bool is_empty(stack*S){
    return S->top==-1;
}

bool path(BiTNode*root,BiTNode*node,stack*s){
    if(root==NULL||node==NULL){
        return false;
    }
    BiTNode*is_read=NULL;
    while(root!=NULL||!is_empty(s)){
        if(root!=NULL){
            push(s,root);
            if(root==node){
                return true;
            }
            root=root->left;
        }
        else{
            top(s,&root);
            if(root->right!=NULL&&root->right!=is_read){
                root=root->right;
            }
            else{
                top(s,&root);
                if(root->right!=NULL&&root->left!=is_read){
                    root=root->right;
                }
                else{
                    pop(s,&root);
                    is_read=root;
                    root=NULL;
                }
            }
        }
    }
    return false;
} 

bool visit_node(BiTNode*node){
    if(node->is_read!=-1){
        node->is_read=-1;
        return false;
    }else return true;
}

void pre_order(BiTree root){
    stack *s;
    init_stack(s);
    while(root!=NULL||!is_empty(s)){
        if(root!=NULL){
            visit_node(root);
            push(s,root);
            root=root->left;
        }
        else{
            pop(s,root);
            root=root->right;
        }
    }
}

BiTNode *nearest_ancestor(BiTree root,BiTNode*p,BiTNode*q){
    stack *sp,*sq;
    init_stack(sp);
    init_stack(sq);
    path(root,p,sq);
    path(root,q,sq);
    while(sp->top!=sq->top){
        if(sp->top>sq->top){
            sp->top--;
        }else{
            sq->top--;
        }
    }
    while(!is_empty(sq)){
        BiTNode*pop_q=NULL;
        BiTNode*pop_p=NULL;
        pop(sq,pop_q);
        pop(sp,pop_p);
        if(pop_q==pop_p){
            return pop_q;
        }
    }
    return true;
}