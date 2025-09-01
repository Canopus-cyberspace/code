#include <stdio.h>

void xsort(unsigned *a,unsigned n){
    unsigned m=0;
    for(int i=0;i<n;i++){
        if(a[i]>m)m=a[i];
    }
    int *map = (int*)calloc(m + 1, sizeof(int));    
    for(int i=0;i<n;i++){
        map[a[i]]=1;
    }
    int j=0;
    for(int i=0;i<m;i++){
        if(map[i]==1){
            a[j++]=i;            
        }
    }
    return;
}