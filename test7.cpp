#include <bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	stack<char>s;
	while(n){
		int tp=n%26;
		if(tp==0){
			tp=26;
			s.push('Z');
		}
		else s.push('A'+tp-1);
		n=(n-tp)/26;
	}
	while(!s.empty()){
		cout<<s.top();
		s.pop();
	}
	return 0;
}
