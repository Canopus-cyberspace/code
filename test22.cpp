#include <bits/stdc++.h>
using namespace std;
int n;
const int N=1e5+5;
int x[N],y[N],r[N];

bool check(double k){
	for(int i=0;i<n;i++){
		if((k*x[i]-y[i])*(k*x[i]-y[i])<=r[i]*r[i]*(1+k*k)){
			return false;
		}
	} 
	return true;
}

int main(){
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i]>>r[i];
	}
	double k=1000.0;
	int t=0;
	double cnt=0;
	while(k>0.00001){
		cnt++;
		if(check(k)){
			t++;
		}
		k-=(k*k+1)*0.000001;
	}
	printf("%.3f",t/cnt);
	return 0;
}
