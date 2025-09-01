#include <stdio.h>

int main(){
	FILE *file=fopen("C:\code\example.txt","r");
	if(file==NULL){
		perror("cannot find the file");
		return 1;
	}
	char ch;
	while(feof(file)!=EOF){
		ch=fgetc(file);
		putchar(ch);
	}
	fclose(file);
	return 0;
}
