#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
#define okm endl
const int N= 3e6+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
/*模下的乘法逆元a*x≡1(modp)
等价于(a*x)%p=1
效果,在模下(a/b)%p可以用(a*(b的逆元))%p表示
解法1,提前算一串
inv[1]=1;//1和1始终是
for(int i=2;i<min(p,N);i++){
    inv[i]=(p-p/i)*inv[p%i]%p;
//i项是(p-p/i)*inv[p%i]%p
}
解法2费马小定理a、p互质
则有pow(a,p-1)%p==1 =>(a*a^p-2)%p==1
那么逆元就是(a^p-2)%p*/
int inv[N];
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,p;
    cin>>n>>p;
    inv[1]=1;
    cout<<1<<okm;
    for(int i=2;i<min(p,N);i++){
        inv[i]=(p-p/i)*inv[p%i] %p;
        if(i<=n)cout<<inv[i]<<okm;
    }
	
}
