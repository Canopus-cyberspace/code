#include <bits/stdc++.h>
using namespace std;
int main()
{
  // 请在此输入您的代码
  int n;
  float d;
  cin>>n>>d;
  float an1=d*(pow(2,n)*1.0);
  if(an1>=(int)an1+0.5){
    cout<<(int)an1+1;
  }else cout<<(int)an1;
  return 0;
}
