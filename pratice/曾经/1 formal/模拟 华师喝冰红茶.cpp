#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 2e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
// https://ac.ccnuacm.com/p/29
int b[N];
int v[N],a[N];
int ans[N];
void solve(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }for(int i=1;i<=n;i++){
        cin>>a[i];
    }for(int i=1;i<=n;i++){
        cin>>b[i];
    }
    for(int i=1;i<=n;i++){
        //对第i种饮料去考虑
        for(int j=i;j<=n;j++){
            if(a[i]>b[j]){
                a[i]-=b[j];
                ans[j]+=b[j]*v[i];
            }else{
                ans[j]+=a[i]*v[i];
                break;
            }
        }
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }
    
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
