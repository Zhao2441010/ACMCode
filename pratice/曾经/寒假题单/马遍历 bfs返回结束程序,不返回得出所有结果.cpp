#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
#define NUM (int)409
int X,Y,HANG,LIE;
bool used[NUM][NUM];
int px[8]={2,1,-1,-2,-2,-1,1,2};
int py[8]={1,2,2,1,-1,-2,-2,-1};
struct node
{
    int x,y,num=0;
    node(int a,int b,int c):
    x(a),y(b),num(c){}
};

vector<vector<int>>mp(NUM,vector<int>(NUM,-1));
void bfs(){
    queue<node>q;
    q.push({X,Y,0});
    mp[X][Y]=0;
    used[X][Y]=true;
    while(!q.empty()){
        node now=q.front();
        q.pop();
        if(mp[now.x][now.y]==-1){
            mp[now.x][now.y]=now.num;           
        }
        for(int i=0;i<8;i++){
            int nx=now.x+px[i];
            int ny=now.y+py[i];
            if(nx<1||nx>HANG||ny<1||ny>LIE||used[nx][ny]);
            else{
                used[nx][ny]=true;
                mp[nx][ny]=now.num+1;
                node next(nx,ny,now.num+1);
                q.push(next);
            }
        }
    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin>>HANG>>LIE>>X>>Y;
    bfs();
    for(int i=1;i<=HANG;i++){
        for(int j=1;j<=LIE;j++){
            cout<<mp[i][j]<<" ";
        }cout<<endl;
    }
}
