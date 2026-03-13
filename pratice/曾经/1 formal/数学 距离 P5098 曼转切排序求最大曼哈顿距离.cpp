#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 5e4+9;
/*
(x,y)->(x+y,x-y)
原曼==新切
原切=2*新曼

曼哈顿距离最大值=新的切比雪夫距离最值
sort之后找差值最大即可

优化  直接记录u和v的最小值
*/

// struct node{
//     int id;
//     int val;
// }u[N],v[N];

// bool cmp(node&a,node&b){
//     return a.val<b.val;
// }

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    // for(int i=1;i<=n;i++){
    //     int x,y;
    //     cin>>x>>y;
    //     u[i].id=i;
    //     v[i].id=i;
    //     u[i].val=x+y;
    //     v[i].val=x-y;
    // }
    // sort(u+1,u+1+n,cmp);
    // sort(v+1,v+1+n,cmp);
    // int id1,id2,ans;
    // if(u[n].val-u[1].val>v[n].val-v[1].val){
    //     id1=max(u[n].id,u[1].id);
    //     id2=min(u[n].id,u[1].id);
    //     ans=u[n].val-u[1].val;
    // }else{
    //     id1=max(v[n].id,v[1].id);
    //     id2=min(v[n].id,v[1].id);
    //     ans=v[n].val-v[1].val;
    // }
    // cout<<id2<<" "<<id1<<endl;
    // cout<<ans<<endl;

    int maxu=0,minu=1e9;
    int maxv=0,minv=1e9;
    int maxuid,minuid;
    int maxvid,minvid;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        int u=x+y;
        int v=x-y;
        if(u>maxu){
            maxu=u;
            maxuid=i;
        }
        if(u<minu){
            minu=u;
            minuid=i;
        }if(v>maxv){
            maxv=v;
            maxvid=i;
        }
        if(v<minv){
            minv=v;
            minvid=i;
        }
    }
    if(maxu-minu>maxv-minv){
        cout<<maxu-minu<<endl;
    }else{
        cout<<maxv-minv<<endl;
    }
}
