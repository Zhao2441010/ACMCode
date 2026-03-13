#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
每个的重量都是3^i
要去表示不同的组合 可以选择第i号即二进制位i为1
那么k的二进制就表示了第k位的选择情况

对应重量就是sum( k[i]*3^(k-1) )
*/

void solve(){
    int k;
    cin>>k;
    int ans=0;
    int p=1;
    for(int i=0;i<32;i++){
        if(k&1ll<<i){
            ans=ans+p;
        }
        p=p*3;
    }

    cout<<ans<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        cout<<"Case #"<<i<<": ";
        solve();
    }
}
