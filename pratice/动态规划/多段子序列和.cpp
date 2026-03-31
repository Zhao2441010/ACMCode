#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N=1e5 +9;
int a[N];
int dpl[N],dpr[N];
//https://acm.hdu.edu.cn/contest/problem?cid=1212&pid=1007

/*
先dpl  求从左向右(1,i) 以i为终点的最大子序列和
  dpr  求从右向左(i,n) 以i为终点的最大子序列和

  满足要求的,是 a[i] + 0到i-2最大的子序列和 + i+2到你最大子序列和

  所以再转移一次,
    dpl[i]是i及其之前最大连续子序列
    dpr[i]是i及其之后最大连续子序列

    取max即可


*/


void solve(){
	int n;
    cin>>n;

    for(int i=1;i<=n;i++){
        cin>>a[i];
        dpl[i]=dpr[i]=0;
    }

    dpl[1]=a[1];

    dpr[n]=a[n];

    for(int i=2;i<=n;i++){
        dpl[i]=max(dpl[i-1]+a[i],a[i]);
    }

    for(int i=n-1;i>=1;i--){
        dpr[i]=max(dpr[i+1]+a[i],a[i]);
    }
//原逻辑,只能求左右恰好差1的,实际可以差任意多

    for(int i=2;i<=n;i++){
        dpl[i]=max(dpl[i-1],dpl[i]);
    }

    for(int i=n-1;i>=1;i--){
        dpr[i]=max(dpr[i+1],dpr[i]);
    }

    //进一步转化,左右可以间隔任意多


    int mx=-1e10;

    for(int i=3;i<=n-2;i++){
        mx=max(mx,dpl[i-2]+a[i]+dpr[i+2]);
    }


    cout<<mx<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
