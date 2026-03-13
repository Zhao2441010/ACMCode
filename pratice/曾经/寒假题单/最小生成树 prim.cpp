#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
vector<pair<int,int>>vec[N];
set<pair<int,int>>s;
int bc[N];
struct edge{
    int s,e,val;
};
struct cmp{
    bool operator()(edge&a,edge&b){
        if(a.val==b.val){
            return a.s>b.s;
        }
        return a.val>b.val;
    }
};
int find(int x){
    if(x==bc[x])return x;
    return bc[x]=find(bc[x]);
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int s,e,v;
        cin>>s>>e>>v;
        vec[s].push_back({v,e});
        vec[e].push_back({v,s});
    }
    for(int i=1;i<=n;i++)bc[i]=i;
    priority_queue<edge,vector<edge>,cmp>pq;
    // 先放入1
    for(auto[v,e]:vec[1]){
        pq.push({1,e,v});
    }
    int num=0;
    int tot=0;
    while(pq.size()){
        auto [s,e,v]=pq.top();
        pq.pop();
        int bs=find(s);
        int be=find(e);
        if(bs==be)continue;
        bc[bs]=be;
// 并查集操作根
// 将根加到另一个
// bc[bs]=be  bs的根变为be
        num++;
        tot=tot+v;
        cout<<s<<"-"<<e<<":"<<v<<endl;
        if(num==n-1)break;
    // 将到达e的临边加入
        for(auto[va,en]:vec[e]){
            pq.push({e,en,va});
        }
    }
    cout<<tot;
}
