#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
unordered_map<string,int>hx;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;

    while(n--){
        string s;
        cin>>s;
        hx[s]++;
    
    }
    cout<<hx.size();
	
}
