#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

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

int getx(int a,int b,int mod){
    int x,y;
    int d=exgcd(a,mod,x,y);
    x=x*b/d;
    int p=mod/d;
    return (x%p+p)%p;
}

// exgcd ax==b %p  ax+py=b  b%gcd(a,p)==0有解

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    int ans=0;
    //先输入m再输入b
	int m1,b1;
    cin>>m1>>b1;
    bool ok=1;
    for(int i=2;i<=n;i++){
        int m2,b2;
        cin>>m2>>b2;
        //k1m1-k2m2=b1-b2
        if((b1-b2)%gcd(m1,m2)!=0){
            ok=0;
            break;
        }
        int k1=getx(m1,b2-b1,m2);
        b1=k1*m1+b1;
        m1=lcm(m1,m2);
    }
    ans=b1;
    if(!ok)cout<<-1<<endl;
    else{
        cout<<ans<<endl;
    }
}
