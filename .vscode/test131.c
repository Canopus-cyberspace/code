#include <stdio.h>

typedef struct _btree{
    struct _btree *left;
    struct _btree *right;
    int data;
}*btree,bitnode;

btree mirror(btree tree){
    if(tree==NULL){
        return NULL;
    }
    btree new=(btree)malloc(sizeof(bitnode));
    new->left=mirror(tree->right);
    new->right=mirror(tree->left);

    return new;
}