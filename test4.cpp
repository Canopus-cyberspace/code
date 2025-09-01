#include <bits/stdc++.h>
using namespace std;
int n;
long m;
int res=0;
vector<double> a(100);
void dfs(double sum,bool used[],int p){
  if(m==sum){
    res=p;
    return;
  }
  if(p==n){
    return;
  }
  for(int i=0;i<n;i++){
    if(used[i])continue;
    used[i]=true;
    dfs(sum-a[i]/2,used,p+1);
    used[i]=false;
  }
}

int main()
{
  // 请在此输入您的代码
  cin>>n>>m;
  double sum=0;
  for(int i=0;i<n;i++){
    cin>>a[i];
    sum+=a[i];
  }
  bool used[n]={0};
  dfs(sum,used,0);
  cout<<res;
  return 0;
}
