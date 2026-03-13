#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
const int mod=998244353;
int down=1;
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

void solve(){
    int n;
    cin>>n;
    int t=(n+1)/2;
    //n+1,向下取整获得q^n对应的n
    int ans=(qp(4,t)-1)%mod*down%mod;
    // 模下除法要用逆元
    if(n&1){
        cout<<ans<<endl;
    }else{
        cout<<2*ans%mod<<endl;
    }

}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	down=qp(3,mod-2)%mod;
    // 逆元是a^mod-2
    T
	
}
