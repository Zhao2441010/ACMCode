#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int mod=	;
const int NUM=1e5+9	;
vector<vector<int>>vec(NUM);
vector<int>path;
bool used[NUM];
int N,M;
void dfs(int now){
    cout<<now<<" ";
    used[now]=true;
    for(auto t:vec[now]){
        if(!used[t])dfs(t);
    }
}
void bfs(){
    queue<int>q;
    q.push(1);
    used[1]=true;
    while(!q.empty()){
        int now=q.front();
        q.pop();
        cout<<now<<" ";
        for(auto t:vec[now]){
            if(!used[t]){
                q.push(t);
                used[t]=true;
            }
        }
    }
}
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>N>>M;
    while(M--){
        int s,e;
        cin>>s>>e;
        vec[s].push_back(e);
    }
    for(int i=1;i<=N;i++){
        sort(vec[i].begin(),vec[i].end());
    }
    dfs(1);
    cout<<endl;
    memset(used,false,N+1);
    bfs();
}
