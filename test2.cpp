#include <iostream>
using namespace std;

bool check(int a){
  int ok=0;
  while(a){
    int tp=a%10;
    a/=10;
    if(ok==0&&tp==3){
      ok++;
    }
    if(ok==1&&tp==2){
      ok++;
    }
    if(ok==2&&tp==0){
      ok++;
    }
    if(ok==3&&tp==2){
      ok++;
    }
    if(ok==4){
      break;
    }
  }
  return ok==4;
}

int main()
{
  // 请在此输入您的代码
  int all=98765432-12345678+1;
  int l=0;
  for(int i=12345678;i<=98765432;i++){
    if(check(i)){
      l++;
    }
  }
  cout<<all-l;
  return 0;
}
