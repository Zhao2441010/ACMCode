#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();


// 求解ax三b(%mod)
// ax-b %mod==0
// ax+mody=b
// 由裴蜀定理 b%gcd(a,mod)==0时有整数解
// 用拓欧去求

// 最后的特解x=x*(b/d)
// 通解x+k*(mod/d)
// 最后x=(x%mod+mod)%mod获得最小正解

int exgcd(int a,int mod,int &x,int &y){
    if(!mod){
        x=1;
        y=0;
        return a;
    }
    int d=exgcd(mod,a%mod,y,x);
    y=y-a/mod*x;
//要用a/mod向下取整 
    return d;
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    // 求解ax三b(%mod)
    int a,mod;
    cin>>a>>mod;
    int b=1;
    int x,y;
    int d=exgcd(a,mod,x,y);
    x=x*b/d;
    int p=mod/d;
    cout<<(x%p+p)%p<<endl;
}
