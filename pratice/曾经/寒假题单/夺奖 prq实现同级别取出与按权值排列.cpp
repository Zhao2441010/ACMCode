#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N=5e2 +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
struct node{
    int t=0,v=0;
    bool operator<(node b){
        return v<b.v;
    }
}no[N];
bool operator<(node a,node b){
    return a.v<b.v;
}
struct cmp{
    bool operator()(node&a,node&b){
        return a.t<b.t;
    }
};
priority_queue<node,vector<node>,cmp>pq;
priority_queue<node,vector<node>,less<node>>q;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>no[i].t;
    }
    for(int i=1;i<=n;i++){
        cin>>no[i].v;
        pq.push(no[i]);
        //按照最后限制排序
        //时间要求早的一定无法在后面被选上
    }
    int ans=0;
    while(n>0){
        while(1){
//不能用pq.top返回是地址,直接while不能进行更新
            if(pq.empty())break;
//一定要检查空不空
//空有bug
            if(pq.top().t<n)break;
            q.push(pq.top());
            pq.pop();
        }
        if(q.size()){
            ans+=q.top().v;
            q.pop();
        }
        n--;
    }
    cout<<ans<<endl;
}
