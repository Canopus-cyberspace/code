#define swap(x ,y) (x=x^y, y=y^x, x=x^y)
#include <stdio.h>
void moveZeroes(int* nums, int numsSize) {
    int i=0,running=1;
    while(scanf("%d",nums[i++]==1){
    }
    int j;
    for( j=0;j<=i;j++){
    	int h;
        for(h=0;h<=(i-j);++h){
            if(nums[h]==0){
                swap(nums[h],nums[h+1]);
            }else if(nums[h]>nums[h+1]&&nums[h+1]!=0){
                swap(nums[h],nums[h+1]);
            }
        }
    }
}

int main(){
	moveZeros();
	return 0;
}
