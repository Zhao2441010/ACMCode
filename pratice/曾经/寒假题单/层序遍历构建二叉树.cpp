#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
struct node{
    char val;
    int l=-1,r=-1;
    int from=-1;
}tree[200];
int num=0;
void dfs(int i){
    if(i==-1)return;
    if(tree[i].val=='n')return;

    if(tree[tree[i].l].val!='n')dfs(tree[i].l);

    if(tree[tree[i].r].val!='n')dfs(tree[i].r);
    cout<<tree[i].val<<" ";
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    string cengxu;
    cin>>cengxu;
    //层序遍历满足是完全二叉树
    //第i的l是2*i,r是2*i+1
    cengxu=" "+cengxu;
    for(int i=1;i<cengxu.size();i++){
        tree[i].val=cengxu[i];
        //先创建节点再去链接
    }
    int i=1,now=1;
    //i是进行到的位置
    //now是要去添加子节点的
    while(i*2+1<cengxu.size()){
        while(tree[now].val=='n')now++;
        //如果进行的是空,那么要跳过
        //必须加到非末尾节点
        tree[now].l=2*i;
        tree[now].r=2*i+1;
        i++;
        now++;
    }
    dfs(1);
}
