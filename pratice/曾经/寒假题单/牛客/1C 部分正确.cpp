#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define NUM (int)109
int mp[NUM][NUM];
bool sure[NUM][NUM];
int px[4]={0,1,0,-1};
int py[4]={1,0,-1,0};
struct node
{
    int x,y;
    vector<pair<int,int>>path;
    node(int a,int b,vector<pair<int,int>> c):
    x(a),y(b),path(c){}
};
int num;
vector<vector<pair<int,int>>>pr;
string s;
int N;
void bfs(int x,int y){
    queue<node>q;
    bool used[NUM][NUM]={};
    node start(x,y,{{x,y}});
    used[x][y]=true;
    q.push(start);
    while(!q.empty()){
        node now=q.front();
        q.pop();
        if(mp[now.x][now.y]==1){
            sure[x][y]=true;
            mp[now.x][now.y]=0;
            mp[x][y]=1;
            num++;
            pr.push_back(now.path);
            return ;
        }
        for(int i=0;i<4;i++){
            int nx=now.x+px[i];
            int ny=now.y+py[i];
            if(nx>0&&nx<N+1&&ny>0&&ny<N+1&&!sure[nx][ny]&&!used[nx][ny]){
                vector<pair<int,int>> np=now.path;
                np.push_back({nx,ny});
                node next(nx,ny,np);
                q.push(next);
                used[nx][ny]=true;
            }
        }
    }
}
void solve(){
    pr.clear();
    num=0;
    cin>>N;
    for(int i=1;i<=N;i++){
        cin>>s;
        for(int j=0;j<N;j++){
            sure[i][j+1]=false;
            if(s[j]=='1')mp[i][j+1]=1;
        }
    }
    for(int i=1;i<=N/2;i++){
        for(int j=1;j<=N/2;j++){
            if(mp[i][j]==0){
                bfs(i,j);
            }else{
                sure[i][j]=true;
            }
        }
    }
    cout<<num<<endl;
    for(auto path:pr){
        for(auto t:path){
                cout<<t.first<<" "<<t.second<<" ";
            }cout<<endl;
    }

}
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        solve();
    }
    
}