#include <iostream>

int main(){
	int n,m,m1;
	std::cin>>n>>m;
	m1=1;
	while(n!=1){
		if(n&1){
			m1*=m;
		}
		m*=m;
		n>>=1;
	}
	std::cout<<m*m1;
	return 0;
}
