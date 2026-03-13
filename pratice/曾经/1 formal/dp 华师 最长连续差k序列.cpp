#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 5e3+9;
int a[N];
int dp[N];
// dp[i]第i号做结尾的最长子序列

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,k;
    cin>>n>>k;

    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
	
    for(int i=1;i<=n;i++){
        dp[i]=1;
    }

    set<pair<int,int>>s;
    //a[i],d[i];
    s.insert({a[1],dp[1]});

    int ans=1;

    for(int i=2;i<=n;i++){
        auto it=s.lower_bound({a[i]-k,0});
        while(it!=s.end()&&abs(it->first-a[i])<=k){
            dp[i]=max(dp[i],it->second+1);
            it++;
        }
        s.insert({a[i],dp[i]});
        ans=max(ans,dp[i]);
    }
    cout<<ans<<endl;
}
