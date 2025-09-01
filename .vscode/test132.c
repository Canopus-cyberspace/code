#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define BLOCK_SIZE 4    // 可由用户定义的块大小
#define BLS_BLANK '#'   // 用于空白处的补齐字符

typedef struct _block {
    char ch[BLOCK_SIZE];    //块的数据域
    struct _block *next;    //块的指针域
} Block;

typedef struct {
    Block *head;        // 串的头指针
    Block *tail;        // 串的尾指针
    int len;            // 串的当前长度
} BLString;

//字符串初始化函数：
void blstr_init(BLString *T) {
    T->len = 0;
    T->head = NULL;
    T->tail = NULL;
}

bool blstr_substr(BLString src, int pos, int len, BLString *sub){
    if(pos<0||pos>=src.len||len<1||sub==NULL){
        return false;
    }

    sub->head=(Block*)malloc(sizeof(Block));
    if(sub->head==NULL){
        return false;
    }
    Block *curr_block=sub->head,*src_block=src.head;
    int src_pos=0,sub_pos=0,char_count=0;
    
    curr_block->next=NULL;
    sub->tail=curr_block;
    sub->len=0;

    while(char_count<=pos+len-1&&src_block!=NULL&&src_block->ch[src_pos]!=BLS_BLANK){
        if(char_count<pos)
    }

}
