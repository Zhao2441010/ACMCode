#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N=5e2 +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
/*本题核心思路,
按时间划分层次
高层次可以在底层被处理但底层不能在高层被处理
从高层次到底层次进队

*/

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
            if(pq.empty())break;
            if(pq.top().t<n)break;
        //将截止大于等于当前n加入队伍
        //从最久到最短时限进行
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
