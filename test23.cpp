#include <bits/stdc++.h>
using namespace std;

int n;
const int N=2e4;
int t[N];
int dp[N][N]={0};
int res=0;

void dfs(int x,int p){
	bool flag=true;
	for(int i=0;i<n;i++){
		if(dp[x][i]==1){
			flag=false;
			dp[x][i]=0;
			dp[i][x]=0;
			if(t[i]==1){
				t[i]=0;
				dfs(i,p+1);
				t[i]=1;
			}
			else dfs(i,p);
			dp[x][i]=1;
			dp[i][x]=1;
		}
	}
	if(flag){
		res=max(res,p);
		return;
	}
}

int main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>t[i];
	}
	for(int i=0;i<n;i++){
		int a,b;
		cin>>a>>b;
		dp[a][b]=1;
		dp[b][a]=1;
	}
	for(int i=1;i<=n;i++){
		if(t[i]==1){
			t[i]=0;
			dfs(i,1);
			t[i]=1;
		}else dfs(i,0);
	}
	cout<<res;
	return 0;
}
