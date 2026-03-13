#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 1e5+9;
/*
原曼=新切
原切=新曼/2

求原切最小 也就是: 求新曼之和最小

以某点为基准
(i-1)*val-sum[i-1]+ sum[n]-sum[i]-(n-i)*val
*/
struct node{
    int u,v;
}a[N];

int u[N],v[N];
int sumu[N],sumv[N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;

    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        u[i]=a[i].u=x+y;
        v[i]=a[i].v=x-y;
    }
    sort(u+1,u+n+1);
    sort(v+1,v+1+n);

    for(int i=1;i<=n;i++){
        sumu[i]=sumu[i-1]+u[i];
        sumv[i]=sumv[i-1]+v[i];
    }

    int ans=1e18;

    for(int i=1;i<=n;i++){
    //(i-1)*val-sum[i-1]+ sum[n]-sum[i]-(n-i)*val
        int lvu=lower_bound(u+1,u+1+n,a[i].u)-u;
        int lvv=lower_bound(v+1,v+1+n,a[i].v)-v;

        lvu--;
        lvv--;

// cout<<lvu<<" "<<lvv<<endl;

        int tu=(lvu)*a[i].u-sumu[lvu]+sumu[n]-sumu[lvu]-(n-lvu)*a[i].u;
        int tv=(lvv)*a[i].v-sumv[lvv]+sumv[n]-sumv[lvv]-(n-lvv)*a[i].v;

        ans=min(ans,tu+tv);

    }

	cout<<ans/2<<endl;
}
