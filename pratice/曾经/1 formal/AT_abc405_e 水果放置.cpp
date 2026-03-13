#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 4e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
const int mod=998244353;

int j[N];
int inj[N];
int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=(ans*a)%mod;
        }
        a=(a*a)%mod;
        b>>=1;
    }
    return ans;
}

int cnm(int n,int m){
    return (j[n]*((inj[m]*inj[n-m]%mod)))%mod;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	j[0]=1;
    inj[0]=1;
    for(int i=1;i<=4e6+5;i++){
        j[i]=(j[i-1]*i)%mod;
        inj[i]=qp(j[i],mod-2)%mod;
    }

    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int ans=0;
    for(int i=a+b+1;i<=a+b+c+1;i++){
        ans=(ans+cnm(i-1,b)*cnm(a+b+c+d-i,d-1)%mod)%mod;
    }

    cout<<ans<<endl;
    
	
}