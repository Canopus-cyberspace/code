#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int find(ll x){
	bool flag=false;
	while(x){
		if(x%2!=0){
			flag=!flag;
		}
		x/=2;
	}
	if(flag){
		return 1;
	}
	else return 0;
}

int main(){
	int m;
	cin>>m;
	ll n,k;
	for(int i=0;i<m;i++){
		cin>>n>>k;
		ll p=pow(2,n-1)+k-1;
		if(find(p)==1){
			cout<<"RED"<<endl;
		}else cout<<"BLACK"<<endl;
	}
	return 0;
}
