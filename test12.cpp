#include <iostream>
using namespace std;

int ans=0;
void dfs(int x,int y,int cnt){
  if(cnt==7){
    if(x==0&&y==0){
      ans++;
    }
    return;
  }
  for(int i=0;i<=x;i++){
    for(int j=0;j<=y;j++){
      if(i+j>=2&&i+j<=5){
        dfs(x-i,y-j,cnt+1);
      }
    }
  }
}

int main()
{
  // 请在此输入您的代码
  dfs(9,16,0);
  return 0;
}
