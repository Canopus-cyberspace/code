#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int str_replace(const char *in, char *out, int outlen, const char *oldstr, const char *newstr) {
    char *dest=out;
    const char *temp=in;
    int curlen=0;
    while(*in!='\0'){
        temp++;
        curlen++;
    }
    int oldlen=0;
    const char *temp1=oldstr;
    while(*temp1!='\0'){
        temp1++;
        oldlen++;
    }
    int newlen=0;
    const char *temp2=newstr;
    while(*temp2!='\0'){
        temp2++;
        newlen++;
    }
    int dis=newlen-oldlen;
    int remaining=outlen-curlen-1;
    const char *src=in;
    const char *cmp=oldstr;
    const char *src1;
    bool ifcn=true;
    int cnt=0;
    while(*src!='\0'){
        if(*src==*cmp&&ifcn){
            src1=src;
            while(*src==*cmp){
                src++;
                cmp++;
            }
            if(*cmp=='\0'){
                if(dis>remaining){
                    ifcn=false;
                    break;
                }
                else{
                    cnt++;
                    src-=oldlen;
                    while(*src!=*cmp){
                        *dest=*src;
                        src++;
                        dest++;
                    }
                }
            }else{
                while(*src1!=*cmp){
                    *dest=*src1;
                    dest++;
                    src1++;
                }
            }
        }
        else{
            *dest=*src;
            dest++;
            src++;
        }
    }
    *dest='\0';
    return cnt;
}

int main(){
	const char *in="HelloWorld";
	char *out=(char*)malloc(sizeof(char)*20);
	int outlen=20;
	const char *old="o";
	const char *new="9999999";
	str_replace(in,out,20,old,new);
	printf("%s",out);
	return 0;
} 