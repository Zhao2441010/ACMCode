#include<iostream>
#include<vector>
#include<climits>
#define INF INT_MAX
using namespace std;
//思路,选择中转站.
//不能直接到达或者中转结果没有算出来就是无穷
//到最后一个中转站就全计算出
#define N 5
int a[N][N]={
//    a   b   c   d   e
    { 0 , 1 , 4 ,INF,INF},//a
    { 1 , 0 , 2 , 5 , 10},//b
    { 4 , 2 , 0 ,INF, 3 },//c
    {INF, 5 ,INF, 0 , 1 },//d
    {INF, 10, 3 , 1 , 0 },//e
//最开始应该用vector全部初始化为INF 然后再去赋值

//存储是行到列直接通行的时间,需要读取
//例如第1行是从a到其他地点时间
//或是输入i,j的时间,[i-1][j-1]=t;[j-1][i-1]=t;
};
vector<vector<int>>dp(N,vector<int>(N,INF));
//第三维存储经i号的路径
//其实复杂化了,不断更新是最好的方法
int f(int a,int b){
    return a<b?a:b;
}//返回小的
void solve(int k){
//接受中转点起点终点,返回最小时间
//函数作用 找到起点到终点最短时间
    if(k==N) return ;
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            if(dp[i][k]!=INF&&dp[k][j]!=INF){
                dp[i][j]=f(dp[i][j],dp[i][k]+dp[k][j]);
            }
        }
    }
    solve(k+1);
}
signed main(){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            dp[i][j]=a[i][j];
        //将值输入dp中;
        //也可以直接就用a来操作
        }
    }
    solve(0);
    cout<<dp[0][4];
}
