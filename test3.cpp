#include <iostream>
using namespace std;
typedef long long ll;
const long N=1e8;
int main(){
	ll sum=1;
	for(ll i=202320232023;i>=1;i--){
		sum=(i*sum+1)%N;
	}
	cout<<sum;
	return 0;
}
