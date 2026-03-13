#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define okm endl
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
//算法1:最短边排序,加入不是环就加入直到n-1个
//用并查集保证不会成环
//方法:两顶点不在同一set,不成环,合并
struct edge
{
    int s,e,val;
    edge(int st=0,int en=0,int va=0):
    s(st),e(en),val(va){}
    void reset(int st,int en,int va){
        s=st;e=en;val=va;
    }
    bool operator<(edge &b){
        return val<b.val;
    }
}ed[200000+9];
int st[5009];
int find(int i){
    if(st[i]==i)return i;
    return st[i]=find(st[i]);
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m;
    cin>>n>>m;
	for(int i=1;i<=m;i++){
        int s,e,val;
        cin>>s>>e>>val;
        ed[i].reset(s,e,val);
    }
    sort(ed+1,ed+1+m);
    for(int i=1;i<=n;i++){
        st[i]=i;
    }
    int num=0;
    int ans=0;
    for(int i=1;i<=m;i++){
        int l=find(ed[i].s);
        int r=find(ed[i].e);
        if(l==r)continue;
        st[l]=st[r];
        num++;
        ans+=ed[i].val;
        if(num==n-1)break;
        else if(i==m&&num<n-1){
            cout<<"orz";
            return 0;
        }
    }
    cout<<ans;
}
