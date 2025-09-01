#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *inputFile, *outputFile;
    char filename[] = "example.txt";
    char buffer[1024];
    int i = 0;

    // 打开文件用于写入
    outputFile = fopen(filename, "w");
    if (outputFile == NULL) {
        perror("Error opening file for writing");
        return EXIT_FAILURE;
    }

    // 提示用户输入文本，并写入文件
    printf("Enter text to be written to the file (type 'exit' to finish):\n");
    while (1) {
        fgets(buffer, sizeof(buffer), stdin);  // 从标准输入读取一行
        if (strcmp(buffer, "exit\n") == 0) {
            break;  // 如果用户输入 "exit"，则结束循环
        }
        fputs(buffer, outputFile);  // 将读取的行写入文件
    }

    fclose(outputFile);  // 关闭文件

    // 打开文件用于读取
    inputFile = fopen(filename, "r");
    if (inputFile == NULL) {
        perror("Error opening file for reading");
        return EXIT_FAILURE;
    }

    // 从文件读取内容，并在终端打印
    printf("Text read from the file:\n");
    while (fgets(buffer, sizeof(buffer), inputFile) != NULL) {
        fputs(buffer, stdout);  // 打印读取的行
    }

    fclose(inputFile);  // 关闭文件

    return EXIT_SUCCESS;
}