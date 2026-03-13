#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 5e3+9;
const int mod=80112002;
#define T int t;cin>>t;while(t--)solve();
vector<vector<int>>vec(NUM);
vector<int>dp(NUM);//记录i往下长度
int solve(int i){//返回长度
    if(dp[i])return dp[i];
    if(vec[i].empty()){dp[i]=1;return 1;}
    int mx=0;
    for(int j=0;j<vec[i].size();j++){
        if(dp[vec[i][j]])mx=max(mx,dp[vec[i][j]]);
        else mx=max(mx,solve(vec[i][j]));
    }
    mx++;
    dp[i]=mx;
    return dp[i];
}
unordered_map<int,int>hx;
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m;
    int ans=0;
    cin>>n>>m;
    int a,b;
    while(m--){
        cin>>a>>b;
        vec[a].push_back(b);
        hx[b]++;
    }
    for(int i=1;i<=n;i++){
        int t=0;
        if(!hx[i]){
            t=solve(i);
        }
        ans=max(ans,t);
    }
    int tot=0;
    for(int i=1;i<=n;i++){
        if(dp[i]==ans)tot++;
    }cout<<tot;
}