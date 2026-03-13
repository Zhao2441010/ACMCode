#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 5e3+9;
const int mod=80112002;
#define T int t;cin>>t;while(t--)solve();
//状态转移:
//dp表示自己下面有几条链
//向下一转移时是dp[next]=dp[next]+dp[now]
void solve(){
	
}
vector<int> dp(NUM);
vector<vector<int>>vec(NUM);
unordered_map<int,int>hx;
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m;
    int ans=0;
    cin>>n>>m;
    int a,b;
    while(m--){
        cin>>a>>b;
        vec[b].push_back(a);//存储吃它的
        hx[a]++;//a的食物种数
    }
    //入度为0是目前最低食物
    queue<int>q;
	for(int i=1;i<=n;i++){
        if(!hx[i]){
            dp[i]=1;
            q.push(i);
        //将已经没有食物的加入
        //所有生产者
        }
    }
    while(q.size()){
        int now=q.front();
        q.pop();
        for(auto t:vec[now]){
            hx[t]--;
            dp[t]=(dp[t]+dp[now])%mod;
        //把自己的链数交给
            if(!hx[t])q.push(t);
        }
    }
    for(int i=1;i<=n;i++){
        if(vec[i].empty())ans=(ans+dp[i])%mod;
        //true说明是最高级
    }
    cout<<ans;
}