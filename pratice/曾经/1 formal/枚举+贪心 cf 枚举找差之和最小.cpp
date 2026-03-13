#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 2e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//https://codeforces.com/gym/620632/problem/A

int arr[N];
void solve(){
    int n;
    cin>>n;
    for(int i = 1;i<=n;i++){
        cin>>arr[i];
    }
    sort(arr+1,arr+n+1);
	int ans;

    for(int i = 3;i<=n;i++){
		//i为中间背包	必选第1个
        ans = max(2*arr[i]-arr[i-1]-arr[1],ans);
    }
    for(int i = 1;i<n-1;i++){
		//i是中间背包    必选第n个
        ans = max(arr[n]+arr[i+1]-2*arr[i],ans);
    }
    cout<<ans<<endl;
    return ;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
