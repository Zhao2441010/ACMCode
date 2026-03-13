#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int a[N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    int sum=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    sum=a[n];
    int ans=0;
    int l=0,r=0;

        while(r<=n){
            if(a[r]-a[l]<=sum-a[r]+a[l]){
                ans=max(ans,a[r]-a[l]);
                r++;
            }else{
                ans=max(ans,sum-a[r]+a[l]);
                l++;
            }
        }
    //双指针
    //当r没有到最右侧
    //如果区间不到一半,r去拓展区间
    //反之,l缩减区间

    //当r拓展到区间最右侧
    //可以保证剩下的不会更大

	cout<<ans<<endl;
}
