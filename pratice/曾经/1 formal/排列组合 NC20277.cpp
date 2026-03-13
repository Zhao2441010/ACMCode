#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 2e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
const int mod=20100403;
int j[N],inj[N];
//卡特兰数:
//m个a,n个b  m的数量<=n的数量情况

//单个   cnm,逆元都可以预处理化为O(1)
// (n+1-m)/(n+1) *cnm(n+m,m)

//k[0][0]=1;
//k[n][m]=k[n-1][m]+k[n][m-1]

int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int cnm(int n,int m){
    return j[n]*inj[m]%mod*inj[n-m]%mod;
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	j[0]=1;
    for(int i=1;i<=2e6;i++){
        j[i]=j[i-1]*i%mod;
    }
    inj[2000000]=qp(j[2000000],mod-2);
    for(int i=2e6;i>=1;i--){
        inj[i-1]=inj[i]*i%mod;
    }
	int n,m;
    cin>>n>>m;
    cout<<(n+1-m)*cnm(n+m,m)%mod*qp(n+1,mod-2)%mod;
}
