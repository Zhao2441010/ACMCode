#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N=1e6 +9;
int a[N];
int nodenum[N];
int have[N];
vector<int>vec[N];

//https://chatgpt.com/c/69bd3c18-2c74-83e8-be8a-9e6ee2e60e2e
//https://acm.hdu.edu.cn/contest/problem?cid=1197&pid=1007


int dp[N];

void dfs2(int root,int fa=0){
    int mn=1e18;

    for(auto t:vec[root]){
        if(t==fa)continue;
        dfs2(t,root);
        mn=min(mn,dp[t]);
    }
    int ave=have[root]/nodenum[root];
    if(mn==1e18){
        dp[root]=ave;
    }else{
        dp[root]=min(mn,ave);
    }

}


pair<int,int> dfs(int root,int fa=0){
    int jd=1,sz=a[root];
    for(auto t:vec[root]){
        if(t!=fa){
            auto[jdd,szz]=dfs(t,root);
            jd=jd+jdd;
            sz=sz+szz;
        }
    }

    nodenum[root]=jd;
    have[root]=sz;
    return {jd,sz};
}


void solve(){
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        nodenum[i]=0;
        have[i]=0;
        vec[i].clear();
        dp[i]=0;
    }



    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        vec[u].push_back(v);
        vec[v].push_back(u);
    }

    dfs(1);

    dfs2(1);

for(int i=1;i<=n;i++){
    // cout<<nodenum[i]<<" "<<have[i]<<endl;
    cout<<dp[i]<<" ";
}cout<<endl;


}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
