#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int mod= ;
//const int NUM= +9;
vector<vector<pair<int,int>>>vec(1009);
int r;
//从底到顶:动态规划
//从顶到底:贪心
//转移方程: 0=<j<vec[i].size
//dp[i][j]=max(dp[i-1][j],dp[i-1][j+1])
void dp(int now){
    for(int i=0;i<now;i++){
        vec[now][i].second=vec[now][i].first+max(vec[now+1][i].second,vec[now+1][i+1].second);
    }
    if(now==1){
        cout<<vec[1][0].second;
        return;
    }
    else dp(now-1);
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>r;
    for(int i=1;i<=r;i++){
        for(int j=1;j<=i;j++){
            int t;
            cin>>t;
            if(i!=r)vec[i].push_back({t,0});
            else vec[i].push_back({t,t});
            //i行从0到i-1有i个
        }
    }
    if(r==1)cout<<vec[1][0].first;
    else dp(r-1);

}
