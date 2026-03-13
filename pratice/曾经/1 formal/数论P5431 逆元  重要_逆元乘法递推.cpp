#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 5e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int n,p,k;
int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=(ans*a)%p;
        }
        a=(a*a)%p;
        b>>=1;
    }
    return ans;
}


// 把所有数的前缀积给求出来，
// 然后把所有数的积的逆元求出来，
// 一个一个乘，不就是每个ai的逆元了？

// si=si-1 *ai
//     1=inv[si]*si-1*ai
//         那么inv[si-1]=inv[si]*ai
//         inv[ai]=inv[si]*si-1

int a[N];
int s[N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    cin>>n>>p>>k;
    int ans=0;
    s[0]=1;
	for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=(s[i-1]*a[i])%p;
    }

    int invk=qp(k,p-2);
    int invsi=qp(s[n],p-2);
    int dk=qp(k,n);

    for(int i=n;i>=1;i--){
        ans=((ans+((dk*invsi)%p)*s[i-1])%p)%p;
        dk=(dk*invk)%p;
        invsi=(invsi*a[i])%p;
    }

    cout<<ans<<endl;
}
