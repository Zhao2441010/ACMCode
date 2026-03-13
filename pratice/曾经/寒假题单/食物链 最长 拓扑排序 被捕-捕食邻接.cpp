#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 5e3+9;
const int mod=80112002;
#define T int t;cin>>t;while(t--)solve();
vector<vector<int>>vec(NUM);
vector<int>dp(NUM,1);//记录i往下长度
unordered_map<int,int>hx;
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m;
    int ans=0;
    cin>>n>>m;
    int a,b;
    while(m--){
        cin>>a>>b;
        vec[b].push_back(a);//a是吃b的
        hx[a]++;//记录a的食物
    }
    queue<int>q;
    for(int i=1;i<=n;i++){
        if(!hx[i]){
            q.push(i);
        }
    }while(!q.empty()){
        int now=q.front();
        q.pop();
        for(auto t:vec[now]){
            dp[t]=max(dp[t],dp[now]+1);
            hx[t]--;
            if(!hx[t])q.push(t);
        }
    }
    for(int i=1;i<=n;i++){
        ans=max(ans,dp[i]);
    }
    cout<<ans;
}