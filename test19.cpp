#include <bits/stdc++.h>
using namespace std;

const int N=1e3+5;
int a[N],b[N],c[N];
int x[3];
int n,m;
int a1=1,a2=1,a3=1;

int cal(){
	a1=(x[1]+a1)%n;
	if(a1==0){
		a1=n;
	}
	a2=(x[2]+a2)%n;
	if(a2==0){
		a2=n;
	}
	a3=(x[3]+a3)%n;
	if(a3==0){
		a3=n;
	}
	if(a[a1]==b[a2]&&a[a1]==c[a3]){
		return 200;
	}
	if(a[a1]==b[a2]){
		return 100;
	}
	if(a[a1]==c[a3]){
		return 100;
	}
	if(b[a2]==c[a3]){
		return 100;
	}
	if(a[a1]==b[a2]+1&&a[a1]==c[a3]+2){
		return 100;
	}
	if(a[a1]==b[a2]-1&&a[a1]==c[a3]-2){
		return 100;
	}
	if(a[a1]==b[a2]+1&&a[a1]==c[a3]-1){
		return 100;
	}
	if(a[a1]==b[a2]+2&&a[a1]==c[a3]+1){
		return 100;
	}
	if(a[a1]==b[a2]-2&&a[a1]==c[a3]-1){
		return 100;
	}
	if(a[a1]==b[a2]-1&&a[a1]==c[a3]+1){
		return 100;
	}
}

int main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int j=1;j<=n;j++){
		cin>>b[j];
	}
	for(int k=1;k<=n;k++){
		cin>>c[k];
	}
	cin>>m;
	long long sum=0;
	for(int i=0;i<m;i++){
		for(int j=1;j<=3;j++){
			cin>>x[i];
		}
		sum+=cal();
	}
	cout<<sum;
	return 0;
	
}
