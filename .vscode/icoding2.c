#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
/*
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d",a+b);
    return 0;
}

int main(){
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    printf("%d%d%d",(a*30)%255,(b*30)%255,(c*30)%255);
    return 0;
}


unsigned sum_of_factors(unsigned n){
    int sum=0;
    for(int i=1;i<n-1;i++){
        sum+=(n%i)?0:i;
    }
    return sum;
}

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",sum_of_factors(n));
    return 0;
}
*/
/*
unsigned sum_of_factors(int n);
void fun(int n);

int main(){
    int n;
    scanf("%d",&n);
    fun(n);
    return 0;
}

void fun(int n){
       for(int i=1;i<n-1;i++){
        int m=sum_of_factors(i);
        if(i==sum_of_factors(m)&&i<m){
            printf("(%d,%d)",i,m);
        } 
       }
}

unsigned sum_of_factors(int n){
    int sum=0;
    for(int i=1;i<n-1;i++){
        sum+=(n%i)?0:i;
    }
    return sum;
}
*/
/*
int is_mirror(char*s1,char*s2){
    while(*s2!='\0'){
        s2++;
    }
    s2--;
    while(*s1!='\0'){
        if(*s1!=*s2){
            return 0;
        }
        s1++;
        s2--;
    }
    return 1;
}

int main(){
    char *s1="abcde";
    char *s2="edcba";
    char *s3="abcd";
    char *s4="huswx";
    printf("%d%d%d",is_mirror(s1,s2),is_mirror(s2,s3),is_mirror(s1,s4));
    return 0;
}
*/
typedef struct node{
    int data;
    struct node*next;
}node;

typedef struct{
    node head;
    int length;
}mlist;
/*
void list_sort(mlist*L){
    int n=L->length;
    node *p=&L->head;
    node *p1=p->next;
    if(p->data>p1->data){
        p->next=p1->next;
        p1->next=p;
    }
    for(int i=1;i<n-1;i++){
        p=p->next;
        node *p2=p;
        p1=p->next;
        for(int j=1;j<n-2-i;j++){
            if(p1->data>p1->next->data){
                p2->next=p1->next;
                p1->next=p1->next->next;
                p1->next->next=p1;
            }
            p1=p1->next;
            p2=p2->next;
        }
    }
}
*/
/*
void list_sort(mlist* L) {
    int n = L->length;
    node* p = &L->head;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            node* p1 = p->next;
            if (p1->data > p1->next->data) {
                node* temp = p1->next->next;
                p->next = p1->next;
                p1->next->next = p1;
                p1->next = temp;
            }
            p = p->next;
        }
        p = &L->head; // 重置 p 为头节点
    }
}


int main(){
    node* head = (node*)malloc(sizeof(node));
    head->data = 23;
    head->next = NULL;

    mlist list;
    list.head = *head;
    list.length = 7;

    node* p = head;
    node* p1 = (node*)malloc(sizeof(node));
    p1->data = 65;
    p1->next = NULL;
    p->next = p1;

    node* p2 = (node*)malloc(sizeof(node));
    p2->data = 98;
    p2->next = NULL;
    p1->next = p2;

    node* p3 = (node*)malloc(sizeof(node));
    p3->data = 15;
    p3->next = NULL;
    p2->next = p3;

    node* p4 = (node*)malloc(sizeof(node));
    p4->data = 49;
    p4->next = NULL;
    p3->next = p4;

    node* p5 = (node*)malloc(sizeof(node));
    p5->data = 22;
    p5->next = NULL;
    p4->next = p5;

    node* p6 = (node*)malloc(sizeof(node));
    p6->data = 31;
    p6->next = NULL;
    p5->next = p6;

    node* p7 = (node*)malloc(sizeof(node));
    p7->data = 70;
    p7->next = NULL;
    p6->next = p7;

    node* p8 = (node*)malloc(sizeof(node));
    p8->data = 15;
    p8->next = NULL;
    p7->next = p8;

    list_sort(&list);

    node* ptr = head;
    while (ptr != NULL) {
        printf("%d->", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");

    // 释放内存
    ptr = head;
    while (ptr != NULL) {
        node* temp = ptr;
        ptr = ptr->next;
        free(temp);
    }

    return 0;
}
*/
/*
double area(double a,double b,double c){
    double s=(a+b+c)/2.0;
    double m=s-a;
    double n=s-b;
    double p=s-c;
    if(m>0&&n>0&&p>0){
        return sqrt(s*m*n*p);
    }
    return -1.0;
}

int main(){
    printf("%.2f",area(1.0,2.0,3.0));
    return 0;
}
*/
/*
bool is_perfect(unsigned m){
    int sum=0;
    for(int i=1;i<m-1;i++){
        sum+=(m%i)?0:i;
    }
    return sum==m;
}

int main(){
    for(int i=1;i<100;i++){
        if(is_perfect(i)){
            printf("%d is perfect\t",i);
        }
    }
    return 0;
}
*/
/*
double phi(int n){
    double temp1=1.0;
    double temp2=1.0;
    for(int i=1;i<n;i++){
        int temp=temp2;
        temp2=temp1+temp2;
        temp1=temp;
    }
    return temp1/temp2;
}

int main(){
    printf("%.5lf",phi(19));
    return 0;
}
*/
/*
double fun(){
    double sum=1.0;
    double a=1.0;
    for(int i=1;i<100;i++){
        a=a/i;
        sum+=a;
    }
    return sum;
}

int main(){
    printf("%.5f",fun());
    return 0;
}
*/
/*
int a[10]={1,23,4,5,21,75,98};

int main(){
    int m=INT_MAX,n;
    for(int i=0;i<7;i++){
        m=(m<a[i])?m:a[i];
        n=(n>a[i])?n:a[i];
    }
    printf("m:%d n:%d",m,n);
    return 0;
}
*/
/*
void reverse_name(char *name){
    char*head=name;
    char*m;
    char*head1=m;
    while(*name!=' '){
        *m=*name;
        name++;
        m++;
    }
    m++;
    *m='\0';
    char*eman=name;
    while(*name==' '){
        name++;
    }
    char*n;
    char*head2=n;
    while(*name!='\0'){
        *n=*name;
        name++;
        n++;
    }
    n++;
    *n='\0';
    while(*head2!='\0'){
        *head=*head2;
        head++;
        head2++;
    }
    head++;
    *head=',';
    head++;
    while(*head1!='\0'){
        *head=*head1;
        head++;
        head1++;
    }
    head++;
    *head='.';
}

int main(){
    char *name="hello from";
    reverse_name(name);
    printf("%s",name);
    return 0;
}
*/void reverse_name(char *name) {
    char *token;
    char *first_name = NULL;
    char *last_name = NULL;

    // 使用 strtok 分割字符串
    token = strtok(name, " ");
    while (token != NULL) {
        if (first_name == NULL) {
            first_name = token;
        } else {
            last_name = token;
        }
        token = strtok(NULL, " ");
    }

    if (first_name == NULL || last_name == NULL) {
        printf("Invalid input.\n");
        return;
    }

    // 计算新字符串的长度
    int new_len = strlen(last_name) + 1 + 1 + 1 + 1; // 姓氏 + 逗号 + 名字首字母 + 点 + 空字符
    char *result = malloc(new_len);
    if (result == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    // 构建新字符串
    strcpy(result, last_name);
    strcat(result, ", ");
    result[strlen(result)] = toupper(first_name[0]); // 将名字首字母转换为大写
    strcat(result, ".");

    // 将新字符串复制回原字符串
    strcpy(name, result);

    // 释放内存
    free(result);
}

int main() {
    char name[100] = "  John   Doe  ";
    reverse_name(name);
    printf("Reversed Name: %s\n", name);

    return 0;
}