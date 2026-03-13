#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//快速幂注意事项
    //1.  b>=0  b<0无限循环
    //2.  a^(b^c)需要单独考虑

//https://ac.ccnuacm.com/record/687b488e58672aafc52b764d


int qp(int a,int b){
//利用分解,将a^b换成a1*a2...
//举例 b=13 12,1  3,4  1,8
//a1*a4*a8
    int ans=1;
    while(b>0){
        if(b&1)ans=ans*a;
        a=a*a;
        b>>=1;
    }
    return ans;
}

int qp(int a,int b,int mod){
    int ans=1;
    while(b>0){
//b>0来避免错误情况
        if(b&1)ans=a*ans%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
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
int qp(int a,int b,int c,int mod){
    //计算a^(b^c)%mod
    //当a与mod互质 a^(b^c)%mod=a^(b^c% oula(mod) )%mod
    //数学原理 a与mod互质 那么a^oula(mod)=1

    //当a与mod不互质的时候 
    //a^(b^c)%mod=a^(b^c%oula(mod)+oula(mod))%mod;

    int t=oula(mod);
    int p=qp(b,c,t);
    if(gcd(a,mod)!=1)p=p+t;
    return qp(a,p,mod);
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,mod;
    cin>>n>>mod;
    cout<<qp(2,2,n,mod);
	
}
