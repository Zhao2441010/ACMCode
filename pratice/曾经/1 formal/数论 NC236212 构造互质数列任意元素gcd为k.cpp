#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 1e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
构造互质数列
然后互质数列*k即可满足gcd为k

连续的奇数互质
为了满足最小,在连续奇数中插入一个偶数
这样可以使最大的奇数最小

构造
    1 2 3 5
    7 8 9 11
    13...
    间隔为6

*/
int a[4]={1,2,3,5};
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,k;
    cin>>n>>k;

    cout<<k*((n-1)*6+5)<<endl;

    for(int i=0;i<n;i++){
        for(int j=0;j<4;j++){
            int t=a[j]+6*i;
            cout<<t*k<<" ";
        }cout<<endl;
    }
	
}
