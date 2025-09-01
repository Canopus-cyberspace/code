int climbStairs(int n) {
    if(n==1){
        return 1;
    }
    if(n==2){
        return 2;
    }
    if(n>=3){
        return climbStairs(n-1)+climbStairs(n-2);
    }
}

int main(){
    int n;
    scanf("%d",&n);
    int j=climbStairs(n);
    printf("%d",j);
    return 0;
}
