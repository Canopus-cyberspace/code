#include <stdio.h>
#include <math.h>

typedef double (*fpt)(double);

int roofx(fpt g,double initRoot,double epsilon,double *root){
	double x0=initRoot,x1=0;
	int n=0;
	do{
		printf("x%d=%.5f\n",n,x0);
		x1=x0;
		x0=g(x1);
		n++;//在这一行里若t=n++ t=n
		//若t=++n t=n+1 
	}while(fabs(x0-x1)>=epsilon);
	*root=x0;
	printf("x%d=%.5f\n",n,x0);
	return n;
}

double f(double x){
	return pow(x+1,1.0/3.0);
}

int main(){
	double x;
	int m;
	m=roofx(f,1.5,0.000005,&x);//通过取地址符号相当于取了个指针 
	printf("迭代了%d次，根为%.5f\n",m,x);
	return 0;
}
