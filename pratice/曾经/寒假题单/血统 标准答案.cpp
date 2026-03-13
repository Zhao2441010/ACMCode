#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define okm endl
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
struct node{
    char val;
    int l=-1,r=-1;
}shu[29];
string z,x;
unordered_map<char,int>zi;
int num=0;
int build(int zs,int ze,int pos){
    if(zs>ze)return -1;
    char val=x[pos];
    int root_pos=zi[val];
    int ind=num;
    num++;
    shu[ind].val=val;
    shu[ind].l=build(zs,root_pos-1,pos+1);
    int npos=pos+root_pos-zs+1;
    shu[ind].r=build(root_pos+1,ze,npos);
    return ind;
}
void dfs(int i){
    if(i==-1)return;
    if(shu[i].l!=-1)dfs(shu[i].l);
    if(shu[i].r!=-1)dfs(shu[i].r);
    cout<<shu[i].val;
}
void bfs(){
    queue<int>q;
    q.push(0);
    while(q.size()){
        int size=q.size();
        while(size--){
            int now=q.front();
            q.pop();
            if(now==-1)cout<<-1;
            else {
                cout<<shu[now].val;
                q.push(shu[now].l);
                q.push(shu[now].r);
            }
        }
        //²ãÐò
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>z>>x;
    for(int i=0;i<z.size();i++){
        zi[z[i]]=i;
    }
	build(0,z.size()-1,0);
    dfs(0);
    cout<<endl;
    bfs();
}