#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= +9;


void solve(){
	int n,m;
    cin>>n>>m;
    if(n&1||m&1){
        if(!n&1){
            swap(n,m);
        }
        if(m&1){
            cout<<n*(m/2)+(n+1)/2<<endl;
//都是奇数最终结果都一样
        }else{
            cout<<n*(m/2)<<endl;
        }


    }else{
        cout<<max(n/2*(m-2),m/2*(n-2))<<endl;
//都是偶数还有判断以哪个偶数为轴,轴两侧不能有黑色
//hack : 4,6
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
