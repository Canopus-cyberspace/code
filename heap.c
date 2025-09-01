#include <stdio.h>
#include <stdlib.h>

//arr[i]≥arr[2i+1] 且 arr[i]≥arr[2i+2] 最大堆性质 

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
//最大堆 
void heapify(int arr[], int n, int i) {
    int largest = i;//根节点 
    int left = 2 * i + 1;//左节点 
    int right = 2 * i + 2;//右节点 

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);  //递归直到将最大的找到 
    }
}

void heapSort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i); //从堆底开始排序  直到此时堆顶最大 

    for (int i = n - 1; i > 0; i--) {//减小堆 
        swap(&arr[0], &arr[i]);//将堆顶与最后元素交换 将最大的放在数组最末 
        heapify(arr, i, 0);//重新调整 
    }
}

int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    heapSort(arr, n);

    printf("Sorted array: \n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
