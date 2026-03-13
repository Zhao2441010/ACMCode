#include<iostream>
#include<vector>
using namespace std;
#define n 10
int value[n]={7,77,12,6,5,4,3,8,9,13};
int weight[n]={7,1,6,5,9,3,8,1,3,7};
int w=60;
vector<vector<int>>dp(n+1,vector<int>(61,-1));
int f(int a,int b){
    return a>b? a:b;
}
int solve(int i,int w){
//接受i表示考虑第i个,接受w重量
//函数功能,返回考虑i时的最大重量
    if(i==n||w==0)return 0;//全考虑了,放不下了
    else if(w>=weight[i]){
        if(dp[i+1][w-weight[i]]==-1)dp[i+1][w-weight[i]]=solve(i+1,w-weight[i]);
        if(dp[i+1][w]==-1)dp[i+1][w]=solve(i+1,w);
        return f(value[i]+dp[i+1][w-weight[i]],dp[i+1][w]);
        //返回考虑下一个和剩余重量与下一个当前重量最大值
    }else{
        if(dp[i+1][w]==-1){
            dp[i+1][w]=solve(i+1,w);
        }
        return dp[i+1][w];
    }
}
signed main(){
    cout<<solve(0,7);
}