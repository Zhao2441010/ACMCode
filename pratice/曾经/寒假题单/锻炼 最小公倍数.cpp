#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 10+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int n;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    int ans=1,t;
    while(n--){
        cin>>t;
        ans=lcm(ans,t);
    }
    cout<<ans;
}
