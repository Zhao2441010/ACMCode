#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int mod= ;
//const int NUM= +9;
string a,b;
int dp[4009][4009];

void sdp(){
    a=" "+a;
    b=" "+b;
    for(int i=1;i<=a.size();i++){
        dp[i][0]=i;
    }for(int i=1;i<=b.size();i++){
        dp[0][i]=i;
    }
    for(int i=1;i<a.size();i++){
        for(int j=1;j<b.size();j++){
            if(a[i]==b[j]){
                dp[i][j]=dp[i-1][j-1];
                continue;
            }
            dp[i][j]=1+min(min(dp[i-1][j],dp[i][j-1]),dp[i-1][j-1]);    
        }
    }
    cout<<dp[a.size()-1][b.size()-1];
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>a>>b;
    sdp();
    
}
