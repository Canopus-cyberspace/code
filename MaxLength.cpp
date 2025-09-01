#include <iostream>
#include <vector>

int MaxLength(vector<int>&nums,int j){
	int a=1;
	for(int i=0;i<n;i++){
		if(nums[i]<nums[j]){
			a=max(a,MaxLength(nums,i)+1);
		}
	}
	return a;
}

int MaxLength1(vector<int>&nums,vector<int>&dp,int j){
	if(dp[j]!=-1) return dp[j];
	int a=1;
	for(int i=0;i<n;i++){
		if(nums[i]<nums[j]){
			a=max(a,MaxLength(nums,dp,i)+1)
		}
	}
	dp[i]=a;
	return dp[j];
}
