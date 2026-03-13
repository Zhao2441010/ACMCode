#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 5e3+9;
// #define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

// 原理 gcd(ab,ac)=a gcd(b,c)

//将每个x以 sqrt(x)分解为<=和prime

const int v = 1000000, radio = 1000;

int np[v + 10], prime[v + 10], cnt;
int k[v + 10][3];
int _gcd[radio + 10][radio + 10];
void pre(){
	k[1][0] = k[1][1] = k[1][2] = 1;
    np[1] = 1;
    for(int i = 2; i <= v; i++) {
        if(!np[i]) prime[++cnt] = i, k[i][2] = i, k[i][1] = k[i][0] = 1;
        for(int j = 1; prime[j] * i <= v; j++) {
            np[i * prime[j]] = 1;
            int *tmp = k[i * prime[j]];
            tmp[0] = k[i][0] * prime[j];
            tmp[1] = k[i][1];
            tmp[2] = k[i][2];
            if(tmp[1] < tmp[0]) swap(tmp[1], tmp[0]);
            if(tmp[2] < tmp[1]) swap(tmp[2], tmp[1]);
            if(i % prime[j] == 0) break;
        }
    }
    for(int i = 1; i <= radio; i++) _gcd[i][0] = _gcd[0][i] = i;
    for(int _max = 1; _max <= radio; _max++)
        for(int i = 1; i <= _max; i++)
            _gcd[i][_max] = _gcd[_max][i] = _gcd[_max % i][i];
}
inline int gcd(int a, int b) {
    int g = 1;
    for(int tmp, i = 0; i < 3; i++) {
        if(k[a][i] > radio) {
            if(b % k[a][i] == 0) tmp = k[a][i];
            else tmp = 1;
        }
        else tmp = _gcd[k[a][i]][b % k[a][i]];
        b /= tmp;
        g *= tmp;
    }
    return g;
}

int a[N],b[N];
const int mod = 998244353;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    pre();

int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }
	for(int i=1;i<=n;i++){
        int ans=0;
        int p=i;
        for(int j=1;j<=n;j++){
            ans=(ans+p*gcd(a[i],b[j])%mod)%mod;
            p=(p*i)%mod;
        }
        cout<<ans<<endl;
    }
}
