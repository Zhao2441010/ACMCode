#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 3000+9;
int a[N],b[N];
int d1[N];
int d2[N];
// int dp[N][N];
//https://ac.ccnuacm.com/p/48?tid=68840682458fc6ce68129a33

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
	
    int mod=1;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(mod==1){
                //上一轮是d2
                if(j>=a[i]){
                    d1[j]=max(d2[j],d2[j-a[i]]+b[i]);
                }else{
                    d1[j]=d2[j];
                }
            }else{
                //上一轮是d1
                if(j>=a[i]){
                    d2[j]=max(d1[j],d1[j-a[i]]+b[i]);
                }else{
                    d2[j]=d1[j];
                }
            }
        }
        mod^=1;
        //mod=1,d1存储结果,本轮结束mod=0
        //mod=0,d2存储结果,本轮结束mod=1
    }

    if(mod==0){
        //d1
        cout<<d1[m]<<endl;
    }else{
        //d2
        cout<<d2[m]<<endl;
    }

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=m;j++){
    //         if(j>=a[i]){
    //             dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i]]+b[i]);
    //         }else{
    //             dp[i][j]=dp[i-1][j];
    //         }
    //     }
    // }

    // cout<<dp[n][m]<<endl;
}
