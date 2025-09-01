#include <iostream>
using namespace std;
bool is(int x){
	for(int i=2;i<=x/2;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}

int main(){
	int cnt=0;
	for(int i=2;;i++){
		if(is(i)){
			cnt++;
		}
		if(cnt==2025&&is(i)){
			cout<<i<<" ";
		}
	}
	return 0;
}
