#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdbool.h>
/*
double area(double x,double y,double z){
    double s=(x+y+z)/2.0;
    double path=s*(s-x)*(s-y)*(s-z);
    return path>0?sqrt(path):-1;
}

int main(){
    printf("%.2f",area(3.0,4.0,5.0));
}
*/
/*
bool is_perfect(unsigned m){
    int sum=0;
    for(int i=1;i<m/2+1;i++){
        sum+=m%i?0:i;
    }
    return sum==m?true:false;
}

int main(){
    if(is_perfect(27)){
        printf("Yes");
    }else printf("No");
    return 0;
}
*/
/*
double phi(int n){
    double temp1=1;
    double temp2=1;
    double temp;
    for(int i=0;i<n-2;i++){
        temp=temp1+temp2;
        temp2=temp1;
        temp1=temp;
    }
    return temp2/temp1;
}

int main(){
    int n;
    //scanf("%d",n);
    n=20;
    printf("%.5lf\n",phi(n));
    return 0;
}
*/
/*
void trim(char*s,char*t){
    char*temp=s;
    while(*temp==' '){
        temp++;
    }
    while(*temp!='\0'){
        *t=*temp;
        t++;
        temp++;
    }
    t--;
    while(*t==' '){
        t--;
    };
    t++;
    *t='\0';
}

#define MAXN 512

extern void trim(char*s,char*t);

int main(){
    char s[MAXN+1],t[MAXN+1];
    fgets(s,MAXN,stdin);
    char*p=strchr(s,'\n');
    if(p)*p='\0';
    trim(s,t);
    printf("%sHello World\n",t);
    return 0;
}
*/
/*
typedef struct{
    char key[30];
    int value;
}pair;

void sort_kv(pair kv[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(strcmp(kv[j].key,kv[j+1].key)>0){
                int temp=kv[j].value;
                kv[j].value=kv[j+1].value;
                kv[j+1].value=temp;
                char s[30];
                strcpy(s,kv[j].key);
                strcpy(kv[j].key,kv[j+1].key);
                strcpy(kv[j+1].key,s);
            }
        }
    }
}

pair kv[128];

static void print_kv(pair kv[],int n){
    for(int i=0;i<n;i++){
        printf("%s=>%d",kv[i].key,kv[i].value);
    }
    putchar('\n');
}

int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s%d",kv[i].key,&kv[i].value);
    }
    sort_kv(kv,n);
    print_kv(kv,n);
    return 0;
}
*/
/*
double ehi(int n){
    double sum=1;
    double con=1.0;
    for(double i=1.0;i<n;i++){
        con/=i;
        sum+=con;
    }
    return sum;
}

int main(){
    printf("%lf",ehi(9));
    return 0;
}
*/
/*
void dtob(int d){
    if(d==0){
        return;
    }
    dtob(d/2);
    if(d%2==0){
        printf("0");
    }else printf("1");
}

int main(){
    int d;
    scanf("%d",&d);
    dtob(d);
    return 0;
}
*/
/*
int sum_of_factor(int x) {
    // TODO
    int sum=0;
    for(int i=1;i<x/2+1;i++){
        sum+=x%i?0:i;
    }
    return sum;   
    // END OF TODO
}
 
/*
 * @brief 判断是否是亲密数对
 * 
 * @param m 数1
 * @param n 数2
 
void is_intimate(int m, int n) {
    // TODO
    // 这个程序要用到输出
    if(sum_of_factor(m)==n&&sum_of_factor(n)==m){
        printf("%d %d",m,n);
    }else printf("No");
    // END OF TODO
}
 
 
int main() {
    int m, n;
    scanf("%d%d", &m, &n);
 
    is_intimate(m, n);
    
    return 0;
}
*/
/*
int prime_sum(int a,int b){
    int sum=0;
    if(a==1){
        sum--;
    }
    for(int i=a;i<b+1;i++){
        sum+=i;
        for(int j=2;j<=sqrt(i);j++){
            if(i%j==0){
                sum-=i;
                break;
            }
        }
    }
    return sum;
}

int main(){
    printf("%d",prime_sum(1,50));
}
*/
#define capacity 128

typedef struct{
    int len;
    int data[capacity];
}list;

int* is_increasing(list *L) {
    // TODO
    int n=L->len;
    for(int i=0;i<n-1;i++){
        if(L->data[i]>L->data[i+1]){
            return &(L->data[i]);
        }
    }
    return NULL;
    // END OF TODO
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
