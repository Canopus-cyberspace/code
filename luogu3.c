#include <stdio.h>

void f(int m,int n,int arr[n]){
	if(m%n==0){
		arr[n]=n;
	}
	if(m==n){
		
	}
	f(m,n++,arr[n++]);
}

int main(){
	int n,sum=0;
	for(n=2;n<10000;n++){
		f(n,1,sum);
	}
	return 0;
}
