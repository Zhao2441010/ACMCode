#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 1e6+9;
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


int tara[]={2,3,5,7};
int f(int x,int c,int n){
    return __int128(x*x+c)%n;
}
int por(int n){
    for(int i=0;i<4;i++){
        if(n%tara[i]==0)return tara[i];
    }
    uniform_int_distribution<int> rad(1,n-2);

    while(1){
        int x=rad(gen);
        int y=x;
        int c=rad(gen);
        int d=1;
        while(d==1){
            x=f(x,c,n);
            y=f(f(y,c,n),c,n);
            d=gcd(abs(x-y),n);

        }
        if(d!=n)return d;

    }
}
// vector<int>fen
void fen(int n,unordered_map<int,int>&hx,unordered_map<int,int>&hxn){
    if(n==1){
        return;
    }
    if (mr(n)){
        hx[n]++;
        hxn[n]++;
        return ;
    }
    int d=por(n);

    fen(d,hx,hxn);
    fen(n/d,hx,hxn);
    // l.insert(l.end(),r.begin(),r.end());

    // return l;
}

void solve(){
    unordered_map<int,int>hx;
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        unordered_map<int,int>hxn;
        int t;
        cin>>t;
        fen(t,hx,hxn);
        for(auto [p,m]:hxn)cout<<p<<" "<<m<<endl;
        cout<<endl;
    }
    cout<<"\n"<<endl;
    for(auto [p,m]:hx)cout<<p<<" "<<m<<endl;
    
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}