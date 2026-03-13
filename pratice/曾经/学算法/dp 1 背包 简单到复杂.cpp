#include<iostream>
#include<vector>
using namespace std;
int f(int a,int b){
    return a>b?a:b;
}
signed main(){
    int n=10;
    int value[n]={7,77,12,6,5,4,3,8,9,13};
    int weight[n]={7,1,6,5,9,3,8,1,3,7};
    int w=7;
    vector<vector<int>>dp(n+1,vector<int>(w+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=w;j++){
        //第二层是对重量进行
        //i-1表示是第i个
            if(j>=weight[i-1]){
                dp[i][j]=f(dp[i-1][j],value[i-1]+dp[i-1][j-weight[i-1]]);
            }else{
                dp[i][j]=dp[i-1][j];
            }
        }
    }int max=dp[n][w];
    cout<<max;
}