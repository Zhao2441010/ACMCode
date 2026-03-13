#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
unordered_map<char,int>hx;
vector<vector<int>>vec;
struct cnode{
    char val=' ';
    int ind=-1;
    int num=0;
    int l=-1,r=-1;
}node[200];
int si=0;
struct cmp{
    bool operator()(cnode&a,cnode&b){
        return a.num>b.num;
    }
};
priority_queue<cnode,vector<cnode>,cmp>pq;
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    string s;
    cin>>s;
    for(auto t:s){
        hx[t]++;
    }
    for(auto [a,num]:hx){
        int ind=++si;
        node[ind].val=a;
        node[ind].num=num;
        node[ind].ind=ind;
        pq.push(node[ind]);
    }
    while(pq.size()>1){
/*
哈夫曼树核心,将小的两棵树合并后重新放入
最后剩余的一棵树就是答案
*/
        auto now=pq.top();
        pq.pop();
        int ind=++si;
        node[ind].ind=ind;
        node[ind].num=now.num+pq.top().num;
        node[ind].l=now.ind;
        node[ind].r=pq.top().ind;
        pq.pop();
        pq.push(node[ind]);
    }
    queue<int>q;
    int p=0;
    int tot=0;
    q.push(pq.top().ind);
    while(q.size()){
/*
    建造出来的树第0层的元素需要0bit
    第i层的有效元素每个需要 i bit
*/
        int size=q.size();
        int k=p++;//k是bit数
        while(size--){
            auto now=q.front();
            q.pop();
            if(node[now].val!=' ')tot=tot+k*node[now].num;
            if(node[now].l!=-1)q.push(node[now].l);
            if(node[now].r!=-1)q.push(node[now].r);
        }
    }
    cout<<tot<<endl;
}