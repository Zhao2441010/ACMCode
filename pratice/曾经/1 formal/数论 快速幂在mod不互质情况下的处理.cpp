#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int n,m;

int oula(int x){
    int ans=x;
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            while(x%i==0)x/=i;
            ans-=ans/i;
        }
    }
    if(x>1)ans-=ans/x;
    return ans;
}

int qp(int a,int b,int mod){
    int ans=1;
    while(b){
        if(b&1)ans=a*ans%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
    int hz=oula(m);
    int t=qp(2,n,hz);
    if(gcd(2,m)!=1)t+=hz;
    cout<<qp(2,t,m)<<endl;
	
}
