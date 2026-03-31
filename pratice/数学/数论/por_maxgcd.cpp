#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)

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

//https://acm.hdu.edu.cn/contest/problem?cid=1212&pid=1001

/*
要找 a+b=n且a>b,使得gcd(a,b)最大

a+b=n => i*d + j*d =(i+j)*d
    使gcd最大,也就是最小化i+j
    同时,i>j  也就是说,i+j>2

    那么,por-rho分解
    素数->只能是1

    两个以上的2 -> n/  4或者次小质因数
        否则   -> 只有2 (1)
                  n/次小质因数
    




*/


void solve(){

    int n;
    cin>>n;

    vector<int>f=fen(n);

    sort(f.begin(),f.end());

    if(f[0]==n){
        cout<<1<<endl;
    }
    else{
        int num=0;
        int mn=0;
        for(int i=0;i<f.size();i++){
            if(f[i]==2){
                num++;
            }else{
                if(mn==0)mn=f[i];
            }
        }
        if(num>=2){
            if(mn==0){
                cout<<n/4<<endl;
            }else{
                if(mn>4){
                    cout<<n/4<<endl;
                }else{
                    cout<<n/mn<<endl;
                }
            }
        }else{
            if(mn==0){
                cout<<1<<endl;
            }else{
                cout<<n/mn<<endl;
            }
        }
    }

}




signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
