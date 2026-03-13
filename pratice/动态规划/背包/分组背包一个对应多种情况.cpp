#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N=100 +9;
//https://www.acwing.com/problem/content/9/


vector<pair<int,int>>a[N];
int dp[N][N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,v;
    cin>>n>>v;

    for(int i=1;i<=n;i++){
        int have;
        cin>>have;
        for(int j=1;j<=have;j++){
            int wei,val;
            cin>>wei>>val;
            a[i].push_back({wei,val});
        }
    }

    for(int i=1;i<=n;i++){

        for(int j=1;j<=v;j++){
            dp[i][j]=max(dp[i][j],dp[i-1][j]);

            for(auto[wei,val]:a[i]){
                if(j>=wei){
                    dp[i][j]=max(dp[i][j],dp[i-1][j-wei]+val);
                }
            }
        }
    }
	cout<<dp[n][v]<<endl;
}
