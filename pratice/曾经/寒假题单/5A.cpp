#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= +9;
const int mod=1e9+7;
#define T int t;cin>>t;while(t--)solve();

void solve(){
    int n,t,k;
    cin>>n>>t>>k;
    int a=(n-k)/t;
    //a是理论上最多的场数
    //每个都是恰好t
    int b=k+1;
    //k+1是实际上最多的段数
    //因为如果两个连着就是同一个
    cout<<min(a,b)<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T
	
}