#include <stdio.h>
#include <stdlib.h>

#define MAXLEN 128

typedef struct {
    int elem[MAXLEN];
    unsigned len;
}list;

void remove_elem(list*L,unsigned f){
    unsigned j=L->len;
    int k=0;
    for(int i=0;i<j;i++){
        if(L->elem[i]%f!=0){
            L->elem[k]=L->elem[i];
            k++;
        }   
    }
    L->len=k;
    return;
}

int main(){
    list* l = (list*)malloc(sizeof(list));
    if (l == NULL) {
        printf("Memory allocation failed\n");
        return -1;
    }
    l->len = 10;
    for (int i = 0; i < l->len; i++) {
        l->elem[i] = i + 1; // 初始化所有元素
    }

    printf("Original list: ");
    for (int i = 0; i < l->len; i++) {
        printf("%d ", l->elem[i]);
    }
    printf("\n");

    remove_elem(l, 3); // 移除能被3整除的元素

    printf("List after removing elements divisible by 3: ");
    for (int i = 0; i < l->len; i++) {
        printf("%d ", l->elem[i]);
    }
    printf("\n");

    free(l); // 释放内存
    return 0;
}