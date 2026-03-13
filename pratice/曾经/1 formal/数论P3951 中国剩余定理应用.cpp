#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

/*
中国剩余定理内容:
    
    一组两两互质的数m[]
    M=所有mi的乘积

    对于方程组:
        x三a1(%m1)
        x三a2(%m2)
        ...
    x在%M下有唯一解
    
    ti=M/mi  //直接除
        inv[ti]=qp(ti,mi-2)
        ci=ti*inv[ti]  //乘积不取余

        x=sum(ci*ai)%N;

*/

/*
本题:
    a,b
    可以准确支付
        t三a(%b)
        t三b(%a)
    
    也就是t三xa(%b)    (x<b)

    t=ax+by

    无解情况:
        
    1.t%gcd(a,b)!=0  a,b互质一定不成立
        
    2.根据题目 x,y >=0:
        令x*y<0
        
        t=ax+by
        因为%b,所有x一定小于b

        x取b-1,y取-1
        可以获得最大值

        t=a(b-1)-b


*/


int qp(int a,int b,int mod){
    int ans=1;
    while(b){
        if(b&1){
            ans=(ans*a)%mod;
        }
        a=(a*a)%mod;
        b>>=1;
    }
    return ans;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int a,b;
    cin>>a>>b;

    cout<<a*b-a-b;
    


}