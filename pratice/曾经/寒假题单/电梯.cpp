#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
#define NUM (int)200+9
int a[NUM];
int A,B,N;
struct node
{
    int ceng,num;
    node(int a,int b):
    ceng(a),num(b){}
};
vector<int>ans(NUM,-1);
void bfs(){
    queue<node>q;
    q.push({A,0});
    ans[A]=0;
    while(!q.empty()){
        node now=q.front();
        q.pop();
        if(now.ceng+a[now.ceng]<=N&&ans[now.ceng+a[now.ceng]]==-1){
            ans[now.ceng+a[now.ceng]]=now.num+1;
            node next(now.ceng+a[now.ceng],now.num+1);
            q.push(next);
        }
        //条件限制避免死循环
        if(now.ceng-a[now.ceng]>0&&ans[now.ceng-a[now.ceng]]==-1){
            ans[now.ceng-a[now.ceng]]=now.num+1;
            node next(now.ceng-a[now.ceng],now.num+1);
            q.push(next);
        }
    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin>>N>>A>>B;
    for(int i=1;i<=N;i++){
        cin>>a[i];
    }
    bfs();
    cout<<ans[B];
}