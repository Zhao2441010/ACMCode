#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
#define NUM (int)
struct node{
    int x,y,num;
    vector<pair<int,int>>path;
};
int N=5;
int dx=5,dy=5;
int px[4] = {0, 1, 0, -1};
int py[4] = {1, 0, -1, 0};
int mp[7][7]={
    {},
    {0,0,1,0,0,0,0},//1
    {0,0,1,0,1,0,0},//2
    {0},            //3
    {0,0,1,1,1,0,0},//4
    {0,0,0,0,1,0,0},//5
    {}
};
bool used[7][7];

void bfs(){
    queue<node>q;
    q.push({1,1,0,{{1,1}}});
                //vector<pair<int,int>>
    used[1][1]=true;
    while(!q.empty()){
        node now=q.front();
        q.pop();
        if(now.x==dx&&now.y==dy){
            for(auto num:now.path){
                cout<<num.first<<" "<<num.second<<endl;
            }return;
        }
        for(int i=0;i<4;i++){
            int cx=now.x+px[i];
            int cy=now.y+py[i];
            if(cx>0&&cx<6&&cy>0&&cy<6&&!used[cx][cy]&&mp[cx][cy]==0){
                used[cx][cy]=true;
                vector<pair<int,int>>vec=now.path;
                //创建新的,不能直接加到原来的上面
                vec.push_back({cx,cy});
                q.push({cx,cy,now.num+1,vec});
                //结构体放入要大括号
            }
        }
    }
}
signed main(){
    ios::sync_with_stdio(false);
    bfs();
    
}