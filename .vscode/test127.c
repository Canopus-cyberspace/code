#include <stdio.h>
#include <stdlib.h>

typedef enum{
    HASH_OK,
    HASH_ERROR,
    HASH_ADDED,
    HASH_REPLACED_VALUE,
    HASH_DELETED,
    HASH_ALREADY_ADDED,
    HASH_NOT_FOUND,
}HASH_RESULT;

typedef struct _HashEntry HashEntry;
struct _HashEntry{
    union{
        char *str_value;
        double dbl_value;
        int int_value;
    }key;
    union{
        char *str_value;
        double dbl_value;
        int int_value;
        long long_value;
        void *ptr_value;
    }value;
    HashEntry* next;
};

struct _HashTable{
    HashEntry**bucket;
    int size;
    HASH_RESULT last_error;
};
typedef struct _HashTable HashTable;

HashTable *create_hash(int hash_size){
    if(hash_size<=0)
        return NULL;
    HashTable*hashtable=(HashTable*)malloc(sizeof(HashTable));
    if(hashtable==NULL)
        return NULL;
    hashtable->bucket=(HashEntry*)malloc(hash_size*sizeof(HashEntry*));
    if(hashtable->bucket==NULL)
        free(hashtable);
        return NULL;
    HashEntry**temp=hashtable->bucket;
    for(int i=0;i<hash_size;i++){
        temp=NULL;
        temp++;
    }
    hashtable->size=hash_size;
    hashtable->last_error=HASH_OK;
    return hashtable;
}

long hash_string(const char *str){
    long hash=5381;
    int c;
    while(c=*str++){
        hash=((hash<<5)+hash)+c;
    }
    if(hash<0)
        hash*=-1;
    return hash;
}

HASH_RESULT hash_add_int(HashTable*table,const char *key,int value){
    long hashvalue=hash_string(key);
    int index=hashvalue&table->size;
    HashEntry*entry=table->bucket[index];
    while(entry!=NULL){
        if(strcmp(entry->key.str_value,key)==0){
            if(entry->value.int_value!=value){
                entry->value.int_value=value;
                return HASH_REPLACED_VALUE;
            }
            else{
                return HASH_ALREADY_ADDED;
            }
        }
        entry=entry->next;
    }
    HashEntry*new_entry=(HashEntry*)malloc(sizeof(HashEntry));
    if(new_entry==NULL){
        return HASH_ERROR;
    }
    new_entry->key.str_value=(HashEntry*)malloc(sizeof(HashEntry));
    if(new_entry==NULL){
        return HASH_ERROR;
    }
    new_entry->key.str_value=(char*)malloc(sizeof(char)*strlen(key));
    if(new_entry->key.str_value==NULL){
        free(new_entry);
        return HASH_ERROR;
    }
    strcpy(new_entry->key.str_value,key);
    new_entry->value.int_value=value;

    new_entry->next=table->bucket[index];
    table->bucket[index]=new_entry;

    return HASH_ADDED;
}

typedef struct _node_t {
    int height;
    int val;     
    _node_t* parent;   
    _node_t* left;     
    _node_t* right;    
} node_t;

int get_height(node_t*node){
    if(node==NULL){
        return 0;
    }
    return node->height;
}

int get_balance_factor(node_t*node){
    if(node==NULL){
        return 0;
    }
    return get_height(node->left)-get_height(node->right);
}

void update_height(node_t * node){
    int left_height=get_height(node->left);
    int right_height=get_height(node->right);
    node->height=(left_height>right_height?left_height:right_height)+1;
}

node_t*create_node(int val){
    node_t*new_node=(node_t*)malloc(sizeof(node_t));
    new_node->val=val;
    new_node->left=NULL;
    new_node->right=NULL;
    new_node->parent=NULL;
    new_node->height=1;
    return new_node;
}

node_t*left_rotate(node_t*root){
    node_t*pivot=root->right;
    node_t*subtree=pivot->left;

    pivot->left=root;
    root->right=subtree;

    update_height(root);
    update_height(pivot);

    return pivot;
}

node_t*right_rotate(node_t*root){
    node_t*pivot=root->left;
    node_t*subtree=pivot->right;

    pivot->right=root;
    root->left=subtree;

    update_height(root);
    update_height(pivot);

    return pivot;
}

node_t*avl_insert(node_t*root,int val){
    if(root==NULL){
        return create_node(val);
    }
    if(val<root->val){
        root->left=avl_insert(root->left,val);
        root->left->parent=root;
    }
    else if(val>root->val){
        root->right=avl_insert(root->right,val);
        root->right->parent=root;
    }
    else{
        return root;
    }
    update_height(root);
    int balance=get_balance_factor(root);

    if(balance>1&&val<root->left->val){
        return right_rotate(root);
    }

    if(balance<-1&&val<root->right->val){
        return left_rotate(root);
    }

    if(balance>1&&val>root->left->val){
        root->left=left_rotate(root->left);
        return right_rotate(root);
    }

    if(balance<-1&&val<root->right->val){
        root->right=right_rotate(root->right);
        return left_rotate(root);
    }
    return root;    
}