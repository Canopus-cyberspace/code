#include <bits/stdc++.h>
using namespace std;
using i64=long long;
vector<int>tmp={1,0,0,0,1,0,1,0,2,1};
bool cmp(pair<int,int>a,pair<int,int>b){
	return a.first==b.first?a.second>b.second:a.first>b.first;
}

void DAOQI(){
	int n;
	cin>>n;
	vector<int>a(n+1);
	vector<pair<int,int>>t;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		t[i].second=a[i];
		while(a[i]){
			int dig=a[i]%10;
			a[i]/=10;
			t[i].first+=tmp[dig];
		}
	}
	sort(t.begin()+1,t.end(),cmp);
	for(int i=1;i<=n;i++){
		cout<<t[i].second<<" ";
	}
}

int main(){
	DAOQI();
	return 0;
}