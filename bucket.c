#include <stdio.h>
#include <stdlib.h>

#define MAX_BUCKETS 10  // 假设我们最多有10个桶 
//创建的桶的数量与范围要尽可能使元素均匀分布 

void bucketSort(int arr[], int n) {
    int i, j, k, count;
    int *buckets;

    // 分配内存给桶
    buckets = (int *)malloc(MAX_BUCKETS * sizeof(int));

    // 初始化桶为0
    for (i = 0; i < MAX_BUCKETS; i++) {
        buckets[i] = 0;
    }

    // 将数组元素放入桶中 每个桶对应相应区间 
    for (i = 0; i < n; i++) {
        count = arr[i] / MAX_BUCKETS;  // 确定元素应该放入哪个桶
        buckets[count]++; //如arr[7]=24 则在3桶中 此时该桶元素增一  
    }

    // 对每个桶进行排序，并合并结果
    k = 0;
    for (i = 0; i < MAX_BUCKETS; i++) {
        while (buckets[i] > 0) {
            arr[k++] = i * MAX_BUCKETS + (buckets[i] - 1);  // 放入原数组
            buckets[i]--;
        }
    }
//计算当前桶的值应该在数组 arr 中的位置 这里假设每个桶可以存储 MAX_BUCKETS 个相同的值
//因此 i * MAX_BUCKETS 计算出这个桶的起始位置
//buckets[i]--：减少桶 i 中的计数，因为已经处理了一个值


    // 释放内存
    free(buckets);
}

int main() {
    int arr[] = {3, 1, 4, 1, 5, 9, 2, 6, 5, 3, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    bucketSort(arr, n);

    printf("Sorted array: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}


