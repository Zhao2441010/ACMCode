// #include<bits/stdc++.h>
// using namespace std;
// const bool AC=true;
// #define int long long
// #define endl "\n"
// const int N= 2e5+9;
// #define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
// const int mod=1e9+7;

// struct node{
//     int x,y,val;
// }a[N];
// int n;
// int u[N];
// int sumu[N];
// int v[N];
// int sumv[N];
// int inv;

// int qp(int a,int b){
//     int ans=1;
//     while(b>0){
//         if(b&1)ans=ans*a%mod;
//         a=a*a%mod;
//         b>>=1;
//     }
//     return ans;
// }

// int findu(int x){
//     int k=lower_bound(u+1,u+1+n,x)-u;
//     int lv=x*(k-1)-sumu[k-1];
//     int rv=sumu[n]-sumu[k]-x*(n-k);
//     return lv+rv;

// }
// int findv(int x){
//     int k=lower_bound(v+1,v+1+n,x)-v;
//     int lv=x*(k-1)-sumv[k-1];
//     int rv=sumv[n]-sumv[k]-x*(n-k);
//     return lv+rv;
// }

// void solve(){
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         int x,y,val;
//         cin>>x>>y>>val;
//         a[i].x=x+y;
//         a[i].y=x-y;
//         a[i].val=val;
//     }
//     for(int i=1;i<=n;i++){
//         u[i]=a[i].x;
//         v[i]=a[i].y;
//     }
//     sort(u+1,u+1+n);
//     sort(v+1,v+1+n);

//     for(int i=1;i<=n;i++){
//         sumu[i]=sumu[i-1]+u[i];
//         sumv[i]=sumv[i-1]+v[i];
//     }
//     int ans=0;

//     for(int i=1;i<=n;i++){
//         int t=(findv(a[i].y)+findu(a[i].x))%mod;
//         ans=(ans+a[i].val*t%mod)%mod;
//     }
    
//     ans=ans*inv%mod;
//     cout<<ans<<endl;

// }
// signed main(){
// ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
// 	inv=qp(2,mod-2);
//     T

// }


#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 2e5+9;
constexpr int mod=1e9+7;
/*
原曼=新切
原切=新曼/2

求原切最小 也就是: 求新曼之和最小

以某点为基准
(i-1)*val-sum[i-1]+ sum[n]-sum[i]-(n-i)*val
*/
struct node{
    int val;
    int u,v;
}a[N];

int inv;

int u[N],v[N];
int sumu[N],sumv[N];

void solve(){
    int n;
    cin>>n;

    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        u[i]=a[i].u=x+y;
        v[i]=a[i].v=x-y;
        cin>>a[i].val;
    }
    sort(u+1,u+n+1);
    sort(v+1,v+1+n);

    for(int i=1;i<=n;i++){
        sumu[i]=sumu[i-1]+u[i];
        sumv[i]=sumv[i-1]+v[i];
    }

    int ans=0;

    for(int i=1;i<=n;i++){
    //(i-1)*val-sum[i-1]+ sum[n]-sum[i]-(n-i)*val
        int lvu=lower_bound(u+1,u+1+n,a[i].u)-u;
        int lvv=lower_bound(v+1,v+1+n,a[i].v)-v;

        lvu--;
        lvv--;

// cout<<lvu<<" "<<lvv<<endl;

        int tu=(lvu)*a[i].u-sumu[lvu]+sumu[n]-sumu[lvu]-(n-lvu)*a[i].u;
        int tv=(lvv)*a[i].v-sumv[lvv]+sumv[n]-sumv[lvv]-(n-lvv)*a[i].v;

        ans=(a[i].val*((tu+tv)%mod)%mod+ans)%mod;

    }

	cout<<ans*inv%mod<<endl;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	inv=(1e9+8)/2;
    T
}
