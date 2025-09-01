#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> vec {1,2,3,4};
    // []中用于捕获外界变量  f是function类型
    auto f=[](int a,int b){
        return a<b;
    };
    int M=100,N;
    //&引用调用 无则按值捕获
    auto f1=[N,&M](int i){
        M=20;
        return N*i;
    };
    sort(vec.begin(),vec.end(),f);
}