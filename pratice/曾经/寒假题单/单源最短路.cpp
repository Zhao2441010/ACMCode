#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 1e5+9;
const int mod=1e9+7;
#define T int t;cin>>t;while(t--)solve();

void solve(){

}
const int INF= 1e18;
vector<int> ans(NUM,INF);
vector<vector<pair<int,int>>>vec(NUM);
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m,start;
    int s,e,l;
    cin>>n>>m>>start;
    ans[start]=0;
    while(m--){
        cin>>s>>e>>l;
        vec[s].push_back({l,e});
    }
//vec[i]first是距离,second是地点
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({ans[start],start});
    while(pq.size()){
        auto now=pq.top();
        pq.pop();
        if(now.first>ans[now.second])continue;
    //起点到该点距离大于已求出距离,不需要再进队
        for(auto [d,t]:vec[now.second]){
            int w=d+now.first;
            if(w<ans[t]){
            //只有小于的情况才需要更新进队
            //否则不需要
                ans[t]=w;
                pq.push({w,t});
            }
        }
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }
}