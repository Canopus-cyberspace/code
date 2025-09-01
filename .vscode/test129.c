#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>



void xsort(unsigned *a,unsigned n){
    int m=0;
    for(int i=0;i<n;i++){
        if(a[i]>m){
            m=a[i];
        }
    }
    int b[1000]={0};
    for(int i=0;i<n;i++){
        b[a[i]]=1;
    } 
    int n=0;   
    for(int i=0;i<m;i++){
        if(b[i]!=0){
            a[n++]=i;
        }
    }
    return;
}