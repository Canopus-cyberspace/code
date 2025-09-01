#include <stdio.h>

int main(){
    FILE *file=fopen("test.txt","r");
    if(file==NULL){
        perror("file cannot be found");
        fclose(file);
        exit(1); //类似于return 1；
    }
    char ch;
    char ch1[100];
    while((ch=fgetc(file))!=EOF){
        fputc(ch,stdout);
        putchar(ch);
    }
    fgets(ch1,99,file);//将读入的字符输入到ch1中
    //fputs(ch1,file); 执行不了 只有当为w 或 r+可以写入
    FILE *file1=fopen("write.txt","w");
    if(file1=NULL){
        perror("cannot find the file");
        fclose(file1);
        exit(1);
    }
    fputs(ch1,file1);//这个就可以
    fputc('2',file1);//将2写入文件中
    fputc('2',stdout);
    printf("%s",ch1);
    fclose(file);
    fclose(file1);
    return 0;
}