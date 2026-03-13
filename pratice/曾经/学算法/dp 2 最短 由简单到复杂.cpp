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
int f(int a,int b){
    return a<b?a:b;
}//返回小的
signed main(){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            dp[i][j]=a[i][j];
        //将值输入dp中;
        //也可以直接就用a来操作
        }
    }
//操作,模仿正常去想,选择中转站.
    for(int k=0;k<N;k++){
    //第一层对中转站
        for(int i=0;i<N;i++){
        //第二层 初始站
            for(int j=0;j<N;j++){
            //第三层 终点
                if(dp[i][k]!=INF&&dp[k][j]!=INF)dp[i][j]=f(dp[i][j],dp[i][k]+dp[k][j]);
                //两个节点同时不是无穷才有效

                //即使最开始也是无穷,中转也是无穷,那么原值还是无穷,不需要操作
            }
        }    
    }
    cout<<dp[0][4];
}
