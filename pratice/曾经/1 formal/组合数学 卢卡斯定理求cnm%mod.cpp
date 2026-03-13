#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= +9;


/*
拓展卢卡斯定理求任意 cnm%mod
*/
int qp(int a,int b,int mod){
    int ans=1;
    while(b>0){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

int exgcd(int a,int b,int&x,int&y){
    if(a%b==0){
        x=0,y=1;
        return b;
    }
    int v,tx,ty;
    v=exgcd(b,a%b,tx,ty);
    x=ty;
    y=tx-a/b*ty;
    return v;
}

int inv(int a,int mod){
    if(!a)return 0;
    int x,y;
    exgcd(a,mod,x,y);
    return (x%mod+mod)%mod;
}

int mul(int n,int pi,int pk){
    if(!n)return 1;
    int ans=1;
    for(int i=2;i<=pk;i++){
        if(i%pi)ans=ans*i%pk;
    }
    ans=qp(ans,n/pk,pk);
    for(int i=2;i<=n%pk;i++){
        if(i%pi)ans=ans*i%pk;
    }
    return ans*mul(n/pi,pi,pk)%pk;
}

int lucas(int n,int m,int p,int pi,int pk){
    if(m>n)return 0;
    int a=mul(n,pi,pk);
    int b=mul(m,pi,pk);
    int c=mul(n-m,pi,pk);

    int k=0,ans=0;
    for(int i=n;i;i/=pi)k+=i/pi;
    for(int i=m;i;i/=pi)k-=i/pi;
    for(int i=n-m;i;i/=pi)k-=i/pi;

    ans=a*inv(b,pk)%pk*inv(c,pk)%pk*qp(pi,k,pk)%pk;
    return ans*(p/pk)%p*inv(p/pk,pk)%p;
}

int cnmmod(int n,int m,int mod){
    int ans=0;
    for(int x=mod,i=2;i<=mod;i++){
        if(x%i==0){
            int pk=1;
            while(x%i==0){
                pk*=i;
                x/=i;
            }
            ans=(ans+lucas(n,m,mod,i,pk))%mod;
        }
    }
    return ans;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m,mod;
    cin>>n>>m>>mod;
    cout<<cnmmod(n,m,mod)<<endl;
	
}
