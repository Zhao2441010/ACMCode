#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
string xian,zhong;
struct node{
    char val;
    int l=0,r=0,pre=0;
}no[30];
int num=1;
unordered_map<char,int>zi;
int build(int x_pos,int zs,int ze,int pre=0){
    if(zs>ze)return 0;
    int ind=num++;
    char root_val=xian[x_pos];
    char root_pos=zi[root_val];
    no[ind].pre=pre;
    no[ind].val=root_val;
    no[ind].l=build(x_pos+1,zs,root_pos-1,ind);
    no[ind].r=build(x_pos+1+(root_pos-zs),root_pos+1,ze,ind);
    return ind;
}

int ma=0;
int pos=0;
bool vis[N];
void dfs(int i,int num){
    vis[i]=1;
    if(no[i].l!=0&&!vis[no[i].l])dfs(no[i].l,num+1);
    if(no[i].r!=0&&!vis[no[i].r])dfs(no[i].r,num+1);
    if(no[i].pre!=0&&!vis[no[i].pre])dfs(no[i].pre,num+1);
    //先去搜索最远节点
    //接着再去判断长度
    //因为第一次的结果就能保证一定是l==0并且r==0
    if(no[i].l==0&&no[i].r==0){
        if(ma<num){
            ma=num;
            pos=i;
        }
        return ;
    }

}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>zhong>>xian;
    for(int i=0;i<zhong.size();i++){
        zi[zhong[i]]=i;
    }
    build(0,0,zhong.size()-1);
    dfs(1,1);
    //任意节点
    memset(vis,0,N);
    dfs(pos,1);
    //原最远节点
    cout<<ma<<endl;
}
