#include <stdio.h>

typedef struct _btree_node{
    char tag;
    struct _btree_node *left,*right;
}btree_node,*btree;

btree mirror(btree t){
    if(t==NULL)return NULL;
    btree temp=t->left;
    t->left=t->right;
    t->right=temp;
    mirror(t->left);
    mirror(t->right);
    return t;
}

btree mirror1(btree t){
    if(t==NULL)return NULL;
    btree left=mirror(t->left);
    btree right=mirror(t->right);
    t->left=right;
    t->right=left;
    return t;
}