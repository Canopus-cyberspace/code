#include <bits/stdc++.h>
using namespace std;

string s;

bool check(int l,int r){
	if(l==r){
		return true;
	}
	for(int i=l+1;i<=r;i++){
		if(s[i]==s[i-1]+1||s[i]==s[i-1]){
			continue;
		}else return false;
	}
	return true;
}

bool checkis(int l,int r){
	if(l==r){
		return true;
	}
	int sum=0;
	for(int i=l;i<=r;i++){
		if(check(l,i)&&check(i+1,r)){
			sum++;
		}
	}
	if(sum>=1){
		return true;
	}else return false;
}

int main(){
	cin>>s;
	int n=s.size();
	long long sum=0;
	for(int i=0;i<n;i++){
		for(int j=i;j<n;j++){
			if(checkis(i,j)){
				sum++;
			}
		}
	}
	cout<<sum;
	return 0;
}
