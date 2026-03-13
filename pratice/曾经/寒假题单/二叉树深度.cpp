#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 1e6+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
vector<vector<int>>vec(N);
int dep=INT_MIN;

void dfs(int now,int d){
    if(vec[now][0]==0&&vec[now][1]==0)dep=max(dep,d);
    if(vec[now][0]!=0)dfs(vec[now][0],d+1);
    if(vec[now][1]!=0)dfs(vec[now][1],d+1);
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int l,r;
        cin>>l>>r;
        vec[i].push_back(l);
        vec[i].push_back(r);
    }
	dfs(1,1);
    cout<<dep;
}
