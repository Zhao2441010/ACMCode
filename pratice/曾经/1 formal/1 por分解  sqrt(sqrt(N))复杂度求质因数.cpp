#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
random_device rd;
mt19937 gen(rd());
int mul(int a, int b, const int mod){
	int d =a*(long double)b/mod;
	int ret =a*b-d*mod;
	if(ret < 0)
		ret +=mod;
	if(ret >= mod)
		ret -=mod;
	return ret;
}

int Pow(int x, int k, const int mod){
	int ret =1;
	for(; k; x =mul(x, x, mod), k >>=1) if(k&1) ret =mul(ret, x, mod);
	return ret;
}

bool mr(int p){
	if(p < 2) return 0;
	if(p == 2) return 1;
	if(p == 3) return 1;
	uniform_int_distribution<int> Rand(2, p-2);
	int d =p-1, r =0;
	while(!(d&1)) ++r, d >>=1;
	for(int k =0; k < 10; ++k){
		int a =Rand(gen);
		int x =Pow(a, d, p);
		if(x == 1 || x == p-1) continue;
		for(int i =0; i < r-1; ++i){
			x =mul(x, x, p);
			if(x == p-1) break;
		}
		if(x != p-1) return 0;
	}
	return 1;
}


int a[]={2,3,5,7};
int f(int x,int c,int n){
    return __int128(x*x+c)%n;
}
int por(int n){
    for(int i=0;i<4;i++){
        if(n%a[i]==0)return a[i];
    }
    uniform_int_distribution<int> rad(1,n-2);

/*
选择一个随机数 x 和一个常数 c
设置 y = x 和 d = 1 
使用 Floyd 循环检测算法：
计算 x = f(x)  计算 y = f(f(y)) 
计算 d = \gcd(|x - y|, n)
判断结果：
    如果 d = 1 ，说明 x 和 y 之间没有找到非平凡因子，继续循环
    如果 d = n ，说明算法失败，需要重新选择 x 和 c
    如果 1 < d < n ，则 d 是 n 的一个非平凡因子，算法成功。
如果 n 是合数，可以递归地对 d 和 n/d 进行质因数分解
*/

    while(1){
        int x=rad(gen);
        int y=x;
        int c=rad(gen);
        int d=1;
        while(d==1){
            x=f(x,c,n);
            y=f(f(y,c,n),c,n);
            cout<<x<<y<<endl;
            d=gcd(abs(x-y),n);

        }
        if(d!=n)return d;

    }
}
vector<int>fen(int n){
    if(n==1){
        return {};
    }
    if (mr(n)){
        return {n};
    }
    int d=por(n);

    vector<int>l=fen(d);
    vector<int>r=fen(n/d);
    l.insert(l.end(),r.begin(),r.end());

    return l;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n;
    cin>>n;
    for(auto t:fen(n))cout<<t<<" ";

}
