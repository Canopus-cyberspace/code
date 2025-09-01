#include <bits/stdc++.h>

//对题目的理解
//子序列连续 元素不重复 
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n+1];
        map<int,int>mp;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int p_su[n+1];
        p_su[0]=0;
        int lst[n+1];
        mp[0]=0;
        for(int i=1;i<=n;i++){
            p_su[i]=p_su[i-1]+a[i];//用于记录从头到尾的和 
            if(mp.find(p_su[i])==mp.end()){//当p_su[i]再次出现 说明中间存在连续子序列和为0 
                lst[i]=-1;//没有则lst记为-1 
            }
            else{
                lst[i]=mp[p_su[i]];//记为前面出现的索引 键减去值即为该连续子序列长度 
            }
            mp[p_su[i]]=i;//更新索引 使对应相等的值索引最近 
        }
        int dp[n+1];
        memset(dp,0,sizeof dp);
        for(int i=1;i<=n;i++){
            dp[i]=max(dp[i],dp[i-1]);
            if(lst[i]!=-1){
                dp[i]=max(dp[i],dp[lst[i]]+1);//从底到顶 
            }
        }
        cout<<*max_element(dp,dp+n+1)<<endl;
    }
}
