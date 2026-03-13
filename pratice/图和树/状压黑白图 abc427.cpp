#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 10+9;
vector<int>vec[N];
bitset<32>b;
bool vis[N];

//https://atcoder.jp/contests/abc427/tasks

int check(){
    memset(vis,0,sizeof(vis));
    int num=0;
    queue<int>q;
    q.push(1);
    while(q.size()){
        auto now=q.front();
        q.pop();
        for(auto t:vec[now]){
            if(!vis[now]){
                if(b[t]==b[now]){
                    num++;
                    cout<<t<<" "<<now<<endl;
                }
                q.push(t);
            }
        }
        vis[now]=1;
    }

    cout<<num<<"\n\n";

    return num;
    
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int ans=1e5+9;
	int n,m;
    cin>>n>>m;
    till(m){
        int s,e;
        cin>>s>>e;
        vec[s].push_back(e);
        vec[e].push_back(s);
    }

    for(int i=0;i<=(1<<n);i++){
        b=i;
        ans=min(ans,check());
    }
    cout<<ans/2<<endl;
	
}
