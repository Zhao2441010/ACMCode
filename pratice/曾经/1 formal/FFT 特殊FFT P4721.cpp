#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 1e6+9;
/*
FFT模数:998244353/469762049
*/

const int mod=998244353;
int G = 3, Gi = 332748118;
//G是原根   Gi是原根的逆元
//如果换模数,也要对应改变

int a[N],b[N],c[N];
int amx=0,bmx=0;
//从0到amx共amx+1项
int l=0,r[N];
int limit=1;
int ans[N];

int qp(int a,int b){
    int ans=1;
    while(b>0){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}


void ntt(int*a,int type){
    //type  1 是fft
    //type -1 是逆fft

    for(int i=0;i<limit;i++){
        if(i<r[i])swap(a[i],a[r[i]]);
    }

    for(int mid = 1; mid < limit; mid <<= 1) {	
		int Wn = qp( type == 1 ? G : Gi , (mod - 1) / (mid << 1));
		for(int j = 0; j < limit; j += (mid << 1)) {
			int w = 1;
			for(int k = 0; k < mid; k++, w = (w * Wn) % mod) {
				 int x = a[j + k], y = w * a[j + k + mid] % mod;
				 a[j + k] = (x + y) % mod,
				 a[j + k + mid] = (x - y + mod) % mod;
			}
		}
	}
    

}

void work(){

    for(int i=0;i<=amx;i++){
        a[i]=(a[i]+mod)%mod;
    }
    for(int i=0;i<=bmx;i++){
        b[i]=(b[i]+mod)%mod;
    }

    while(limit<=amx+bmx){
        //多项式结果应该有0~amx+bmx共amx+bmx+1项
        limit<<=1;
        l++;
    }

    for(int i=0;i<limit;i++){
        r[i]=(r[i/2]/2|(i&1)<<(l-1));   
    }
    
    ntt(a,1);
    ntt(b,1);

    for(int i=0;i<=limit;i++){
        c[i]=a[i]*b[i]%mod;
    }

    ntt(c,-1);

    //多项式最终的系数就是c[i]*inv(limit)

    int inv=qp(limit,mod-2);
    for(int i=0;i<=limit;i++){
        ans[i]=c[i]*inv%mod;
    }
    

}

void solve(){
//注意对ab的最高次amx初始化,数组a,b的初始化
//[0]是最高项系数
//x^2 + 2x +1
// 1   2   1
    
    cin>>amx;
    amx--;
    bmx=amx;
    b[0]=1;

    for(int i=0;i<=amx;i++){
        cin>>a[i];
    }

    limit=1;
    l=0;
    work();
    //最后答案在ans数组中
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	solve();
}
