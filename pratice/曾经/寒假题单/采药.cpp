#include<bits/stdc++.h>
using namespace std;
int dp[109][1009];
int ti[109];
int value[109];
signed main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int t,n;
    cin>>t>>n;
    for(int i=1;i<=n;i++){
        cin>>ti[i]>>value[i];
    }
    for(int i=0;i<=t;i++){
        for(int j=1;j<=n;j++){
            if(i>=ti[j]){
                dp[j][i]=max(dp[j-1][i],value[j]+dp[j-1][i-ti[j]]);
            }else{
                dp[j][i]=dp[j-1][i];
            }
        }
    }
    cout<<dp[n][t];
}