#include <iostream>
using namespace std;
int main()
{
  // 请在此输入您的代码
  int n,m;
  cin>>n>>m;
  int t;
  cin>>t;
  int dp[n][m]={0};
  int a,b,c,d;
  for(int i=0;i<t;i++){
    cin>>a>>b>>c>>d;
    for(int i=a-1;i<c;i++){
      for(int j=b-1;j<d;j++){
        dp[i][j]=1;
      }
    }
  }
  int ans=0;
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(dp[i][j]==0){
        ans++;
      }
    }
  }
  cout<<ans;
  return 0;
}
