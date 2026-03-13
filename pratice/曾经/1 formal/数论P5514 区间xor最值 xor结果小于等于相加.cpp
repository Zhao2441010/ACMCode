#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 15+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int a[N];

// a^b<=a+b


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,t,ans;
    cin>>n;
    cin>>ans;
    for(int i=2;i<=n;i++){
        cin>>t;
        ans^=t;
    }
	cout<<ans;
}