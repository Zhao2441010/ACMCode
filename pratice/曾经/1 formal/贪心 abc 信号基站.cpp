#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N=5e5 +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
// https://atcoder.jp/contests/abc414/tasks/abc414_d
int a[N];
set<int>s;
priority_queue<int,vector<int>,greater<int>>pq;

/*
本题 给房子分配信号基站竖线表示房子
  |___|_______|__|_|________|

  对房子位置处理得出间距长度
  有n个不同位置房子,就有n-1段路

  有m个基站,可以直接m个房子,允许有m-1个路段

  当m<n的时候,一个基站要照顾至少两个房子
  那么信号强度要设置为房子间距之和

  贪心,选最小的路段加上即可

*/


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int t;
        cin>>t;
        s.insert(t);
        //除去重复房子
    }
    int pre=*s.begin();
    for(auto t:s){
        //获取房子的间隔,并放入堆
        if(t==pre)continue;
        pq.push(t-pre);
        pre=t;
    }
    int ans=0;
	while(pq.size()>=m){
        //有m个路由器,最多m-1段
        //将较小的段减去
        ans+=pq.top();
        pq.pop();
    }
    cout<<ans<<endl;
}
