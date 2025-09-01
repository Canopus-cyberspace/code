#include <stdio.h>
#include <stdlib.h>
#include "hash.h"
#include <string.h>
typedef enum{
    HASH_OK,
    HASH_ERROR,
    HASH_ADDED,
    HASH_REPLACED_VALUE,
    HASH_ALREADY_ADDED,
    HASH_DELETED,
    HASH_NOT_FOUND,
} HASH_RESULT;

typedef struct __HashEntry HashEntry;
struct __HashEntry{
    union{
        char  *str_value;
        double dbl_value;
        int       int_value;
    } key;
    union{
        char  *str_value;
        double dbl_value;
        int       int_value;
        long   long_value;
        void  *ptr_value;
    } value;
    HashEntry *next;
};

struct __HashTable{
    HashEntry **bucket;        
    int size;
    HASH_RESULT last_error;
};
typedef struct __HashTable HashTable;

// 向哈希表中添加元素，其中键类型为char*， 元素类型为int。
HASH_RESULT hash_add_int(HashTable * table, const char * key, int value);

HashTable* create_hash(int size) {
    if (size <= 0) {
        return NULL;
    }

    // 分配哈希表结构体内存
    HashTable* hash_table = (HashTable*)malloc(sizeof(HashTable));
    if (hash_table == NULL) {
        return NULL;
    }

    // 分配桶内存
    hash_table->bucket = (HashEntry**)malloc(size * sizeof(HashEntry*));
    if (hash_table->bucket == NULL) {
        free(hash_table);
        return NULL;
    }

    // 初始化桶内存为零
    memset(hash_table->bucket, 0, size * sizeof(HashEntry*));

    // 设置哈希表大小和错误状态
    hash_table->size = size;
    hash_table->last_error = HASH_OK;

    return hash_table;
}
