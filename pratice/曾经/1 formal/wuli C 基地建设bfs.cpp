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
                if(mp[xx][yy]==1)return;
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
    //简单版本,染色然后每个点去bfs

    //强化,   差分数组染色(n*m),每个点bfs(n*n*n)舍弃
    //把bfs换成记忆化搜索

    //练习强化版本->二维差分数组

    for(int i=1;i<=k;i++){
    //染色
        int x,y,z;
        cin>>x>>y>>z;
        for(int xx=max(1ll,x-z);xx<=min(n,x+z);xx++){
            for(int yy=max(1ll,y-z);yy<=min(m,y+z);yy++){
                mp[xx][yy]=1;
            }
        }
    }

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
