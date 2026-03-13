#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

mt19937 gen;

//判断是不是素数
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

//获取最大因子
#define ll long long
#define lll __int128

inline ll plus2(ll a, ll b, const ll M){
	ll d =(a+(long double)b)/M+0.5;
	ll ret =a+b-d*M;
	if(ret < 0)
		ret +=M;
	return ret;
}

inline ll plus1(const lll a, const lll b, const lll M){
	lll c =a+b;
	if(c >= M)
		return c-M;
	else
		return c;
}

inline ll getnext(ll x, ll c, ll n){ return plus1(mul(x, x, n), -c, n); }

ll pr(ll n){
	if(n == 4) return 2;
	std::uniform_int_distribution<ll> Rand(3, n-1);
	ll x =Rand(gen), y =x;
	ll c =Rand(gen);
	ll d =1;
	
	x =getnext(x, c, n);
	y =getnext(y, c, n), y =getnext(y, c, n);
	for(int lim =1; x != y; lim =min((long long)128, lim<<1)){
		ll cnt =1;
		for(int i =0; i < lim; ++i){
			ll tmp =mul(cnt, abs(plus1(x, -y, n)), n);
			if(!tmp)
				break;
			cnt =tmp;
			x =getnext(x, c, n);
			y =getnext(y, c, n), y =getnext(y, c, n);
		}
		d =gcd(cnt, n);
		if(d != 1)
			return d;
	}
	return n;
	
}

ll mxp;

inline void push(ll p){
	if(p > mxp)
		mxp =p;
}


void dfs(ll n){
	srand(time(0));
	ll d =pr(n), d2;
	while(d == n)
		d =pr(n);
	d2 =n/d;
	if(mr(d))
		push(d);
	else
		dfs(d);
	if(mr(d2))
		push(d2);
	else
		dfs(d2);
}

ll getfact(ll n){
	mxp =0;
	if(mr(n))
		return n;
	else
		dfs(n);
	return mxp;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	srand(time(0));
    int l,r;
    cin>>l>>r;
    int ans=0;
    for(int i=l;i<=r;i++){
        if(mr(i))ans++;
    }
    cout<<ans<<endl;
	
}