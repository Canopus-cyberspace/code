#include <iostream>
#include <set>
#include <vector>
#include <algorithm>
#include <queue>
/*
class solution{

private:
	
public:
	int maxNum(int ans,std::vector<int>&nums,int m,int n,std::set<int>uset,int sum){
		sum+=nums[m];
		if(m==0)ans=0;
		for(int i=m;i<n;i++){
			if(uset.find(nums[i])!=uset.end())continue;
			uset.insert(nums[i]);
			if(sum==0) ans=std::max(ans,1+maxNum(nums,i+1,n,uset,sum)); 
		}
		return ans;
	}
};
*/
int maxNum1(int &ans,std::vector<int>&nums,int m,int n,std::set<int>uset,int sum){
	sum+=nums[m];
	for(int i=m;i<n;i++){
		if(uset.find(nums[i])!=uset.end())continue;
		uset.insert(nums[i]);
		if(sum==0) ans=std::max(ans,maxNum1(ans,nums,i+1,n,uset,sum)+1);
	}
	return ans;
}


int main(){
	int n;
	std::cin>>n;
	std::queue<int> Ans; 
	for(int i=0;i<n;i++){
		int m;
		int ans=0;
		std::cin>>m;
		std::vector<int> path;
		for(int j=0;j<m;j++){
			int p;
			std::cin>>p;
			path.push_back(p);
		}
		std::set<int>uset;
		int a=0;
		ans=maxNum1(a,path,0,m,uset,0);
		Ans.push(ans);
		uset.clear();
		path.clear();
	}
	while(!Ans.empty()) {
    	std::cout << Ans.front() << std::endl;
    	Ans.pop();
	}
	return 0;
}












