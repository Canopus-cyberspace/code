#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_CHILDREN_NUM 5

typedef int DataType;

typedef struct Node{
    DataType data;
    struct Node*left;
    struct Node*right;
}BiTNode,*BiTree;

typedef struct _CSNode{
    DataType data;
    struct _CSNode *children[MAX_CHILDREN_NUM];
}CSNode;

typedef struct _Queue{
    int i,j;
    void **array;
}queue;

queue*create_queue(){
    queue* sq=(queue*)malloc(sizeof(queue));
    return sq;
}

// bool is_empty_queue(queue*tree){

// }

// void *del_queue(queue*tree){

// }

// void add_queue(queue*tree,void *node){

// }

// void free_queue(queue*tree){

// }

BiTNode*transform(CSNode*root){
    if(root==NULL)
        return NULL;
    BiTNode*H=(BiTNode*)malloc(sizeof(BiTNode));
    if(H==NULL)
        exit(0);
    H->data=root->data;
    H->left=NULL;
    H->right=NULL;

    queue*q=create_queue();
    add_queue(q,root);
    add_queue(q,H);
    while(!is_empty(q)){
        CSNode*TreeNode=(CSNode*)del_queue(q);
        BiTNode*BNode_H=(BiTNode*)del_queue(q);
        BiTNode*pre=NULL;
        for(int i=0;TreeNode->children[i]!=NULL;i++){
            BiTNode*new=(BiTNode*)malloc(sizeof(BiTNode));
            if(new==NULL){
                exit(0);
            }
            new->data=TreeNode->children[i]->data;
            new->left=NULL;
            new->right=NULL;
            if(i==0){
                BNode_H->left=new;
                pre=new;
            }
            else{
                pre->right=new;
                pre=new;
            }
            add_queue(q,TreeNode->children[i]);
            add_queue(q,new);
        }
    }
    free(q->array);
    free(q);
    return H;
}