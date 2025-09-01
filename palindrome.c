#include <stdio.h>
#include <stdbool.h>
#include <string.h>
bool is_palindrome(const char*s){
	char*p=(char*)s;
	char*m=p+strlen(s)-1;
	while(p<m){
		if(*p++!=*m--){
			return false;
		}
	}
	return true;
}

int main(){
	char str[128];
	scanf("%s",str);
	printf(is_palindrome(str)?"Yes":"No");
	return 0;
}
