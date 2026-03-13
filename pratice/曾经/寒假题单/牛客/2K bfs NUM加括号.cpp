#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)5e2+9
int mp[NUM][NUM];
bool used[NUM][NUM];
set<pair<int,int>>s;
int hang,lie;
int ans=INT_MAX;
int h[NUM*NUM];
int l[NUM*NUM];
int px[4]={1,0,-1,0};
int py[4]={0,1,0,-1};
void bfs(int x,int y){
    queue<pair<int,int>>q;
    q.push({x,y});
    used[x][y]=true;
    while(!q.empty()){
        int cx=q.front().first;
        int cy=q.front().second;
        q.pop();
        for (int i = 0; i < 4; i++) {
            int nx = cx + px[i];
            int ny = cy + py[i];
 
            if (nx < 1 || nx > hang || ny < 1 || ny > lie) continue; // 超出边界
 
            if (mp[nx][ny] == 1 && !used[nx][ny]) { // 如果是蓝色砖块且未访问
                used[nx][ny] = true;
                q.push({nx, ny});
            } else if (mp[nx][ny] == 0) { 
                s.insert({nx, ny});
            }
    }
}}
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>hang>>lie;
    int cnt=0;
    for(int i=1;i<=hang;i++){
        string s;
        cin>>s;
        for(int j=1;j<=lie;j++){
            if(s[j-1]=='1'){
                mp[i][j]=1;
                cnt++;
                h[cnt]=i;
                l[cnt]=j;
            }
        }
    }
    //1表示蓝,不能破坏,0表示灰
    for(int i=1;i<=cnt;i++){
        s.clear();
        if(used[h[i]][l[i]])continue;
        bfs(h[i],l[i]);
        ans=min(ans,(int)s.size());
    }
    cout<<ans;
}