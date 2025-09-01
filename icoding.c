#include <stdio.h>

int main(){
    int n,m=0;
    scanf("%d",&n);
    while(n/20){
        m+=n/20;
        n%=20;
    }
   while(n/10){
       m+=n/10;
       n%=10;
   } 
   while(n/5){
       m+=n/5;
       n%=5;
   }
   while(n/1){
       m+=n/1;
       n%=1;
   }
   printf("%d",m);
   return 0;
}
