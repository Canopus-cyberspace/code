#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> vec {1,2,3,4};
    auto f=[](int a,int b){
        return a<b;
    };
    sort(vec.begin(),vec.end(),f);
}
