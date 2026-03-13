#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 5e2+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
	int n,m,k;
int mp[N][N];
bool used[N][N];
int ans=0;
int dx[4]={0,1,-1,0};
int dy[4]={1,0,0,-1};

void bfs(int x,int y){
// cout<<x<<" "<<y<<endl;
    memset(used,false,sizeof(used));
    queue<pair<int,int>>q;
    q.push({x,y});
    used[x][y]=1;
    int now=0;
    while(q.size()){
        int size=q.size();
        while(size--){
            auto[nx,ny]=q.front();
            q.pop();
            for(int i=0;i<4;i++){
                int xx=nx+dx[i];
                int yy=ny+dy[i];
                if(xx>n||yy>m||xx<1||yy<1||used[xx][yy])continue;
                if(mp[xx][yy])return;
                q.push({xx,yy});
                used[xx][yy]=1;
            }
        }
        now++;
        ans=max(ans,now);        
    }
// cout<<endl;
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
    cin>>n>>m>>k;

	for(int i=1;i<=k;i++){
    //染色
        int x,y,z;
        cin>>x>>y>>z;
        mp[max(1ll,x-z)][max(1ll,y-z)]+=1;
        mp[max(1ll,x-z)][min(m,y+z)+1]-=1;
        mp[min(n,x+z)+1][max(1ll,y-z)]-=1;
        mp[min(n,x+z)+1][min(m,y+z)+1]+=1;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            mp[i][j]+=mp[i][j-1]+mp[i-1][j]-mp[i-1][j-1];
        }
    }

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=m;j++){
    //         cout<<mp[i][j]<<" ";
    //     }cout<<endl;
    // }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(!mp[i][j]){
                bfs(i,j);
            }
        }
    }
	
    if(ans==0)cout<<-1<<endl;
    else cout<<ans<<endl;
}
