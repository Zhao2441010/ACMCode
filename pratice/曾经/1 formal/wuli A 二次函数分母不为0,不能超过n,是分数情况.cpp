#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

void solve(){
    int n,a,b;
    cin>>n>>a>>b;
    if(b==0){
        cout<<max(a*n,n)<<endl;
        return ;
    }
    int t=min((a+n*b-1)/(2*b),n);
    int ans=-b*t*t+(a+n*b-1)*t+n;
    if(t==(a+n*b-1)/(2.0*b)){
        cout<<ans<<endl;
    }
    else{
        if(t<n)t++;
        cout<<max(-b*t*t+(a+n*b-1)*t+n,ans)<<endl;
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
