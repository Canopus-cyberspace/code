#include <stdio.h>
int main(){
    int n;
    int arr[9]={0};
    scanf("%d",&n);
    while(n!=0){
        arr[n%10]+=1;
        n/=10;
    }
    printf(" Digit:0 1 2 3 4 5 6 7 8 9\n");
    int i;
	for(i=0;i<10;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
