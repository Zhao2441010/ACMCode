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
/*
    int ans=0;
    sort(a+1,a+1+n);
    for(int i=1;i<=n/2;i++){
        ans+=a[n-i+1]-a[i];
    }
    cout<<ans<<endl;
*/
int a[N];
int sum[N];

//前缀和求解
//a[i]到左侧的j路程  a[i]-a[j]
//a[i]到左侧所有的路程 (i-1)*a[i]-sum[i-1]
//a[i]到右侧是sum[n]-sum[i]-(n-i)*a[i]
//前缀和N
//遍历求解N
//时间复杂度NlogN

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int ans=1e18;
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        ans=min(ans,(i-1)*a[i]-sum[i-1]+sum[n]-sum[i]-(n-i)*a[i]);
    }
    cout<<ans<<endl;
}
