#include <bits/stdc++.h>
using namespace std;

int tmp[4][2]={{1,0},{0,1},{-1,0},{0,-1}};

int n,m;
/*
int dfs(int x,int y){
  int p=0;
  if(dx==-1||dx==n||dy==-1||dy==m){
    return 0;
  }
  for(int i=0;i<4;i++){
    int dx=x+tmp[i][0];
    int dy=y+tmp[i][1];
    if(dx==-1||dx==n||dy==-1||dy==m||an[dx][dy]>=an[x][y]){
      continue;
    } 
    p=max(p,1+dfs(dx,dy));
  }
  return p;
}
*/
int main()
{
  // 请在此输入您的代码
  cin>>n>>m;
  vector<vector<int>>an(n,vector<int>(m,0));
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cin>>an[i][j];
    }
  }
  int ans=0;
  int dp[n][m]={0};
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      for(int k=0;k<4;k++){
        int dx=i+tmp[k][0];
        int dy=j+tmp[k][0];
        if(dx==-1||dx==n||dy==-1||dy==m||an[dx][dy]>=an[i][j]){
          continue;
        } 
        dp[dx][dy]=max(dp[dx][dy],dp[i][j]+1);
      }
    }
  }
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      ans=max(ans,dp[i][j]);
    }
  }
  cout<<ans;
  return 0;
}
