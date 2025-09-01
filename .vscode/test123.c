#include <stdio.h>
#include <stdlib.h>

#define MAXLEN 1000

void xsort(unsigned *a,unsigned n){
    if(n==0)return;
   
    unsigned hash[MAXLEN];
    for(int i=0;i<MAXLEN;i++){
        hash[i]=0;
    }

    for(int i=0;i<n;i++){
        hash[a[i]]=1;
    }
    int k=0;
    for(int i=0;i<MAXLEN;i++){
        if(hash[i]!=0){
            a[k++]=hash[i];
        }
    }
    return;
}