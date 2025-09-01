#include <iostream>
using namespace std;
int fun(int n,int k){
	int temp1=1,temp2=1,temp3,count=3;
	if(k==1)count=1;
	while(n){
		count++;
		temp3=temp1+temp2;
		temp1=temp2;
		temp2=temp3;
		if(!(temp3%k)){
			n--;
		}
	}
	return count;
}

int main(){
	int m;
	cin>>m;
	while(m--){
		int p,q;
		cin>>p>>q;
		cout<<fun(p,q)<<endl;
	}
	return 0;
}
