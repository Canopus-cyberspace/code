#include <stdio.h>
#include <stdlib.h> // 用于 malloc

#define MAXLEN 128

typedef struct {
    int elem[MAXLEN];
    unsigned len;
} list;

void remove_elem(list* L, unsigned f) {
    unsigned tp = 0;
    for (unsigned i = 0; i < L->len; i++) {
        if (L->elem[i] % f == 0) {
            continue;
        }
        L->elem[tp++] = L->elem[i];
    }
    L->len = tp; 
}

int main() {
    list *temp = (list*)malloc(sizeof(list)); 
    temp->len = 6;
    temp->elem[0] = 1;
    temp->elem[1] = 2;
    temp->elem[2] = 3;
    temp->elem[3] = 4;
    temp->elem[4] = 5;
    temp->elem[5] = 6;
    
    remove_elem(temp, 2);
    
    printf("New length: %u\n", temp->len);
    printf("Remaining elements: ");
    for (unsigned i = 0; i < temp->len; i++) {
        printf("%d ", temp->elem[i]);
    }
    printf("\n");
    
    free(temp); // 释放内存
    return 0;
}