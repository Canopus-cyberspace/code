#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*2
bool is_perfect(unsigned m){
	int i;
	int sum=0;
	for(i=0;i<m/2;i++){
		sum+= !(m%i) ? i:0;
	}
	return sum==m;
}

int main(){
	int n,m;
	scanf("%d%d",&n,&m);
	int i;
	for(i=n;i<m+1;i++){
		if(is_perfect(i)){
			printf("%d",i);
		}
	}
	return 0;
	
}
*/

/*3
double f(int n){
	int temp1=1;
	int temp2=1;
	int temp3;
	int i;
	for(i=2;i<n;i++){
		temp3=temp2;
		temp2=temp1+temp2;
		temp1=temp3;
	}
	double m=temp2/temp1;
	return m;
}

int main(){
	return 0;
}
*/

typedef struct{
	char key[30];
	int value;
}pair;

void sort_kv(pair ke[],int n){
	pair temp;
	int i,j;
	for(i=0;i<n;i++){
		for(j=0;j<n-i-1;j++){
			if(strcmp(ke[j].key,ke[j+1].key)>0){
				temp=ke[j];//逐个成员进行拷贝 
				ke[j]=ke[j+1];
				ke[j]=temp;
			}
		}	
	}
}

pair kv[128];

static void print_kv(pair kv[],int n){
	int i;
	for(i=0;i<n;i++){
		printf("%s=>%d",kv[i].key,kv[i].value);
		putchar('\n');
	}
}

int main(){
	int n,i;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%s%d",kv[i].key,&kv[i].value);
	}
	sort_kv(kv,n);
	print_kv(kv,n);
	return 0;
}
