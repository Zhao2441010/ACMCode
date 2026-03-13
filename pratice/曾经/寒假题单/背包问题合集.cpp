#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N=1e2 +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
//完全背包 dp[weight] 
//if(j>=w[i])dp[j]=max(dp[j],dp[j-w[i]]+v[i])
//01背包  bb[num][weight]
//if(j>=w[i])bb[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]+v[i])
//   ||
//限制背包 可以选指定次数

int weight,n;
int w[N];
int v[N];
int dp[N];
int bb[N][1009];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>weight>>n;
    for(int i=1;i<=n;i++){
        cin>>w[i]>>v[i];
    }
	//完全背包问题,可以重复选择
    //先循环最大质量,再循环所有的物品
    for(int i=1;i<=n;i++){
        for(int j=1;j<=weight;j++){
            if(j>=w[i])dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
        //因为可以无限选择,所以每次的都是之前的最优解即可
        }
    }
    cout<<dp[weight]<<endl;
    //01背包问题,只能选一次
    //先对内容,后对重量,是选和不选的最大值
    for(int j=1;j<=weight;j++){
        for(int i=1;i<=n;i++){
            if(j>=w[i]){
                bb[i][j]=max(bb[i-1][j],bb[i-1][j-w[i]]+v[i]);
            }
        }
    }
    cout<<bb[n][weight]<<endl;
}
