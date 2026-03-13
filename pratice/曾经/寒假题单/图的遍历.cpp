#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 1e5+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int n,m;
bool vis[N];
bool use[N];
vector<vector<int>>vec(N);
void dfs(int i){
    cout<<i<<" ";
    vis[i]=1;
    for(auto t:vec[i]){
        if(!vis[t])dfs(t);
    }
}
void bfs(){
    queue<int>q;
    q.push(1);
    use[1]=1;
    while(q.size()){
        int i=q.front();
        q.pop();
        cout<<i<<" ";
        for(auto t:vec[i]){
            if(!use[t]){
                q.push(t);
                use[t]=1;
            }
        }
    }
}
void bfs_cengxu(){
    queue<int>q;
    q.push(1);
    use[1]=1;
    while(q.size()){
        int size=q.size();
        for(int i=0;i<size;i++){
            int now=q.front();
            q.pop();
            cout<<now<<" ";
            for(auto t:vec[now]){
                if(!use[t]){
                    q.push(t);
                    use[t]=1;
                }
            }
        }
        cout<<endl;
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
    while(m--){
        int s,e;
        cin>>s>>e;
        vec[s].push_back(e);
    }
    for(int i=1;i<=N;i++){
        sort(vec[i].begin(),vec[i].end());
    }
	dfs(1);
    cout<<endl;
    bfs();
}
