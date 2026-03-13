#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)2e5+9
int N;
int a[NUM];
int ans[NUM];
int best=INT_MIN;

signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>N;
//用另一个数组表示区间最大值
//相当于找前几个里面的最大区间和
//数组内结果是max(a[i],前面区间加上a[i])
//状态转移方程:
    for(int i=1;i<=N;i++){
        cin>>a[i];
        ans[i]=max(a[i],ans[i-1]+a[i]);
        best=max(best,ans[i]);
    }
    cout<<ans;

}