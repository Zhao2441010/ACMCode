#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//https://ac.nowcoder.com/acm/problem/50937

//若在0处 是sum(ai)

//在k处   sum(abs(a[i]-k))
//数学证明,结果是后一半减去前一半的值
int a[N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int ans=0;
    sort(a+1,a+1+n);
    for(int i=1;i<=n/2;i++){
        ans+=a[n-i+1]-a[i];
    }
    cout<<ans<<endl;
}
