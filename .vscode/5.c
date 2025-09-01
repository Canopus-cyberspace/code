#include <stdio.h>

int main(){
    int arr[]={1,4,6,2,7,8,10,3,4,9,5};
    int slow=0;
    int fast=0;
    do{
        slow=arr[slow];
        fast=arr[arr[fast]];
    }while(slow!=fast);
    slow=0;
    while(slow!=fast){
        slow=arr[slow];
        fast=arr[fast];
    }
    printf("%d",slow);
    return 0;
}