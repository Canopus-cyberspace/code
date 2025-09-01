#include <bits/stdc++.h>
using namespace std;
/*
int mp[6][6];
bool used[6][6]={false};
int cl[6]={0};
int tl[6]={0};

void init(){
	mp[0][0]=1;
	mp[0][1]=0;
	mp[0][3]=0;
	mp[1][3]=0;
	mp[2][4]=0;
	used[2][4]=true;
	mp[2][5]=0;
	used[2][5]=true;
	mp[4][2]=1;
	used[4][2]=true;
	mp[4][5]=1;
	used[4][5]=true;
	mp[5][1]=0;
	used[5][1]=true;
	mp[5][4]=1;
	used[5][4]=true;
	used[0][0]=true;
	used[0][1]=true;
	used[0][3]=true;
	used[1][3]=true;
	
}

bool check1(int x,int y){
	for(int i=0;i<6;i++){
		if(mp[x][i]!=mp[y][i]){
			return true;
		}
	}
	return false;
}

bool check2(int x,int y){
	for(int i=0;i<6;i++){
		if(mp[i][x]!=mp[i][y]){
			return true;
		}
	}
	return false;
}

bool check(){
	for(int i=0;i<6;i++){
		for(int j=i+1;j<6;j++){
			if(!check1(i,j)){
				return false;
			}
			if(!check2(i,j)){
				return false;
			}
		}
	}
	return true;
}

bool check3(){
	int sum1,sum2;
	for(int i=0;i<6;i++){
		sum1=0;
		sum2=0;
		for(int j=0;j<6;j++){
			if(mp[i][j]==1){
				sum1++;
			}
			if(mp[j][i]==1){
				sum2++;
			}
		}
		if(sum1!=3){
			return false;
		}
		if(sum2!=3){
			return false;
		}
	}
	return true;
}

void dfs(int p){
	int x=p/6;
	int y=p%6;
	if(p==35){
		if(check()&&check3()){
			for(int i=0;i<6;i++){
				for(int j=0;j<6;j++){
					cout<<mp[i][j];
				}
			}
		}
		return;
	}
	if(used[x][y]==false){
		used[x][y]=true;
		mp[x][y]=1;
		dfs(p+1);
		mp[x][y]=0;
		dfs(p+1);
	}
	dfs(p+1);
}

int main(){
	init();
	dfs(0);
	return 0;
}
*/
int mp[6][6];
bool used[6][6]={false};
int ans[6][6];

bool check1(int x,int y){
	for(int i=0;i<6;i++){
		if(mp[x][i]!=mp[y][i]){
			return true;
		}
	}
	return false;
}
bool check2(int x,int y){
	for(int i=0;i<6;i++){
		if(mp[i][x]!=mp[i][y]){
			return true;
		}
	}
	return false;
}

bool check(){
	for(int i=0;i<5;i++){
		for(int j=i+1;j<6;j++){
			if(check1(i,j)&&check2(i,j)){
				continue;
			}else{
				return false;
			}
		}
	}
	int sum1,sum2;
	for(int i=0;i<6;i++){
		sum1=0;
		sum2=0;
		for(int j=0;j<6;j++){
			if(mp[i][j]==1){
				sum1++;
			}
			if(mp[j][i]==1){
				sum2++;
			}
		}
		if(sum1!=3||sum2!=3){
			return false;
		}
	}
	return true;
}

void dfs(int p){
	if(p==36){
		if(check()){
			for(int i=0;i<6;i++){
				for(int j=0;j<6;j++){
					ans[i][j]=mp[i][j];
				}
			}
		}
		return;
	}
	int x=p/6;
	int y=p%6;
	if(used[x][y]==true)dfs(p+1);
	else {
		used[x][y]=true;
		mp[x][y]=1;
		dfs(p+1);
		mp[x][y]=0;
		dfs(p+1);
	}
}

int main(){
	dfs(0);
	mp[0][0]=1;
	mp[0][1]=0;
	mp[0][3]=0;
	mp[1][3]=0;
	mp[2][4]=0;
	used[2][4]=true;
	mp[2][5]=0;
	used[2][5]=true;
	mp[4][2]=1;
	used[4][2]=true;
	mp[4][5]=1;
	used[4][5]=true;
	mp[5][1]=0;
	used[5][1]=true;
	mp[5][4]=1;
	used[5][4]=true;
	used[0][0]=true;
	used[0][1]=true;
	used[0][3]=true;
	used[1][3]=true;
	for(int i=0;i<6;i++){
		for(int j=0;j<6;j++){
			cout<<ans[i][j];
		}
	}
	return 0;
}
