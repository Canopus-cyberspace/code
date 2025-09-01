#include <bits/stdc++.h>
using namespace std;

const int N=1e6;
queue<pair<int, int> >path;
int a[N];
int main(){
	int k;
	cin>>k;
	for(int i=0;i<k;i++){
		cin>>a[i];
	}
	for(int i=0;i<k;i++){
		for(int j=i+1;j<k;j++){
			if(a[i]*a[j]==k-2){
				path.push({i,j});
			}
		}
	}
	long long ans=0;
	while(!path.empty()){
		pair<int,int> xio=path.front();
		path.pop();
		int l=xio.first;
		int r=xio.second;
		int fi=1;
		if(a[l]!=a[r]){
			fi=2;
		}
		
	}
}
