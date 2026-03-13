#include<bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define endl "\n"
const int N= 5e3+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int a[N];
vector<double>dp(N,-1);
double sum[N];
//dp[i]表示由i到n的花费

//关键思路 
//dp[i]=a[j]+1/(j-i+1)(dp[i]+dp[i+1]+...+dp[n])

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=0;i<=n;i++){
        cin>>a[i];
    }
    dp[n]=0;
    for(int i=n-1;i>=0;i--){
        for(int j=n;j>i;j--){
            if(dp[i]==-1)dp[i]=1.0*(j-i+1)/(j-i)*a[j]+1.0*sum[i+1];
            else dp[i]=min(dp[i],1.0*(j-i+1)/(j-i)*a[j]+1.0*sum[i+1]);
            //从i+1加到n   应该是sum[i+1]而不是sum[j]
        }
        sum[i]=dp[i]+sum[i+1];
    }
	cout<<fixed<<setprecision(8)<<dp[0]<<endl;
}
