#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
求1到x 每个i的因数个数之和
sum[1,x](fact_num(i))

转换思路:
1有几个数以他为因子  |_x/1_|
2有几个数以他为因子  |_x/2_|

也就是求sum[1,x](n/x)

*/

void solve(){
    int x;
    cin>>x;

    int ans=0;
    
    // for(int i=1;i<=x;i++){
    //     ans+=x/i;
    // }直接枚举每一个,会超时

    // 对于一个区间
    // 该区间的[l,r]的值都是n/l
    //左端点已知
    //对应数值是n/l   那么满足t的最后一个点是(n/t)
    
    //将l更新成r+1
    int l=1;
    while(l<=x){
        int r=x/(x/l);
        int dy=(r-l+1)*(x/l);
// cout<<l<<" "<<r<<" "<<dy<<endl;
        ans+=dy;
        l=r+1;
    }


    cout<<ans<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
