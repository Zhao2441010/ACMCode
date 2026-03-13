#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 1e3+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
const int mod=10007;
int j[N];
int inj[N];
int cnm(int n,int m){
    return j[n]*inj[m]%mod*inj[n-m]%mod;
}

/*
知识点 逆阶乘递推公式 
inj[n]=qp(j[n],mod-2)  //小定理 逆元算j[n]的mod-2次方
inj[i-1]=inj[i]*i%mod

杨辉三角 c[n][m]=c[n-1][m-1]+c[n-1][m];
*/


int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=ans*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	j[0]=1;
    for(int i=1;i<=1000;i++){
        j[i]=i*j[i-1]%mod;
    }
    inj[1000]=qp(j[1000],mod-2);
    for(int i=1000;i>=1;i--){
        inj[i-1]=inj[i]*i%mod;
    }
    int a,b,n,p,q;
    cin>>a>>b>>n>>p>>q;

    cout<<qp(a,p)*qp(b,q)%mod*cnm(n,p)%mod;

	
}
