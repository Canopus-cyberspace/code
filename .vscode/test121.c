#include <stdio.h>

typedef struct _btree_node{
    char tag;
    struct _btree_node *left,*right;
}btree_node,*btree;

btree mirror(btree tree){
    btree new=(btree)malloc(sizeof(btree_node));
    new->tag=tree->tag;
    new->left=mirror(tree->right);
    new->right=mirror(tree->left);
    return tree;
}