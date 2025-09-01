#include <bits/stdc++.h>
using namespace std;

int ans=INT_MAX;
string s;

string change(string s1){
  string re=s1;
  int n=s1.size();
  for(int i=0;i<n;i++){
    re[i]=(s1[i]^s1[n-1-i])+'0';
  }
  return re;
}

void tryon(string s1,int t){
  if(s1.size()==s.size()){
    if(s1==s||change(s1)==s){
      ans=min(ans,t);
    }
    return;
  }
  
  tryon(s1+"1",t+1);
  tryon(s1+"0",t);
}

int main()
{
  // 请在此输入您的代码
  cin>>s;
  tryon("01",0);
  cout<<ans;
  return 0;
}
