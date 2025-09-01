#include <stdio.h>
/*1.
int main(){
    int sum=0;
    int a;
    int b;
    scanf("%d",&a);
    for(int i=0;i<a;i++){
        scanf("%d",&b);
        if(b%3==0){
            sum+=b;
        }
    }
    printf("%d",sum);
    return 0;
}
*/
/*2.
#define CAPACITY 128

typedef struct{
    int len;
    int data[CAPACITY];
}list;

int* is_increasing(list*L){
    int a=L->len;
    for(int i=1;i<a;i++){
        if(L->data[i-1]>=L->data[i]){
            return &(L->data[i-1]);
        }
    }
    return NULL;
} 

int main() {
    // 定义线性表及其指针
    list l, *L = &l;
 
    // 输入线性表长度
    scanf("%d", &L->len);
    int* p = L->data;
    // 输出线性表元素
    for (int i = 0; i < L->len; ++i, ++p)
        scanf("%d", p);
 
    // 判断
    p = is_increasing(L);
 
    // 输出结果
    if (p == NULL) {
        printf("yes\n");
    } else {
        printf("%d %d\n", *p, *(p+1));
    }
    
    return 0;
}
*/
/*3.
int repeat_char(char*s,char c){
    int sum=0;
    do{
        if(*s==c){
            sum++;
        }
        s++;
    }while(*s!='\0');
    return sum;
}
 
char S[1000];
int main() {
    char c;
    c = getchar();
    scanf("%s", S);
    printf("%d\n", repeat_char(S, c));
    
    return 0;
}
*/
/*4.
void dtob(int d){
    if(d==0){
        return;
    }
    dtob(d/2);
    printf("%d",d%2);
}

int main(){
    int d;
    scanf("%d",&d);

    dtob(d);

    return 0;
}
*/
/*5.
int qualified(int n){
    int ans=0;
    int m;
    scanf("%d",&m);
    for(int i=0;i<n;i++){
        int b;
        scanf("%d",&b);
        if(b>=m){
            ans++;
        }
    }
    return ans;
}

 
int main() {
    int N;
    scanf("%d", &N);
 
    printf("%d\n", qualified(N));
    return 0;
}
*/
