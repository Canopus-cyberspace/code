#include <stdio.h>
#include <stdlib.h>

int strlen1(char *str){
    int i=0;
    while(*str){
        i++;
        str++;
    }
    return i;
}

int strncmp1(char *str1,char *str2,int len){
    for(int i=0;i<len;i++){
        if(*str1!=*str2){
            return 1;
        }
        str1++;
        str2++;
    }
    return 0;
}

void memcpy1(char *dest,const char *src,int len){
    for(int i=0;i<len;i++){
        *dest=*src;
        dest++;
        src++;
    }
}

int str_replace(const char *in, char *out, int outlen, const char *oldstr, const char *newstr) {
   int curlen=strlen1(in);
   int oldlen=strlen1(oldstr);
   int newlen=strlen1(newstr);
   int dis=newstr-oldstr;
   int remaining=outlen-curlen-1;
   const char *src=in;
   char *dest=out;
   int cnt=0;
   while(*src){
       if(strncmp1(src,oldstr,oldlen)==0){
           if(dis>remaining){
               memcpy1(dest,oldstr,oldlen);
               dest+=oldlen;
               src+=oldlen;
           }else{
               remaining-=dis;
               cnt++;
               memcpy1(dest,newstr,newlen);
               dest+=newlen;
               src+=oldlen;
           }
       }else{
           *dest=*src;
           dest++;
           src++;
       }
   }
   *dest='\0';
   return cnt;
}

int main(){ 
    char in[1000];
    char out[10];
    char oldstr[100];
    char newstr[100];
    while(1){
        printf("input:");
        gets(in);
        printf("oldstr:");
        gets(oldstr);
        printf("newstr:");
        gets(newstr);
        int cnt=str_replace(in,out,11,oldstr,newstr);
        printf("output:%s\n",out);
    }
    return 0;
}