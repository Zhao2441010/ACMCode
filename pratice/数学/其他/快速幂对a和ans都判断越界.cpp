#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= +9;
int n,k;

int mx_val=1e12;

int qp(int a,int b){
    int ans=1;
    while(b>0){
        if(b&1){
            ans=ans*a;
            if(ans>n)return mx_val;
        }
        b>>=1;
        if(b){
            a=a*a;
            if(a>n)return mx_val;
        }
    //注意a*a和ans都要判断是否越界
    }
    return ans;
}

void solve(){
    cin>>n>>k;

    int l=1,r=1e9;

    while(l<=r){
        int mid=(l+r)/2;
        if(qp(mid,k)>n)r=mid-1;
        else l=mid+1;
    }

    cout<<r<<endl;


}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
