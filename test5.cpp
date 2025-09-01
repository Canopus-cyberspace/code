#include <bits/stdc++.h>
using namespace std;
int main()
{
  // 请在此输入您的代码
  int n;
  cin>>n;
  vector<long long>path(n+1);
  vector<long long>s(n+1);
  s[0]=0;
  for(int i=1;i<=n;i++){
    cin>>path[i];
    s[i]=s[i-1]^path[i];
  }
  int sum=0;
  for(int i=0;i<=n;i++){
    for(int j=i;j<=n;j++){
      sum+=s[j]^s[i];
    }
  }
  cout<<sum;
  return 0;
}
