#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//https://ac.nowcoder.com/acm/problem/50937

//若在0处 是sum(ai)

int a[N];
int sum[N];

//前缀和求解
//选在0是sum[n]将所有的加起来
//选在k,那么在k之前的是k*num-sum[num],k之后是sum[n]-sum[num]-(n-num)*k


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
        ans=min(ans,(i)*a[i]-sum[i]+sum[n]-sum[i]-(n-i)*a[i]);
        //          前半段           后半段
    }
    cout<<ans<<endl;
}
