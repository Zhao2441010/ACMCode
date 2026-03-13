#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM=30;
const int mod=1e9+7;
#define T\
    int t;\
    cin>>t;\
    while(t--)solve();

void solve(){
    int n,q;
    cin>>n>>q;
    vector<int>a(n+1), b(n+1);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    for(int i=0; i<n; i++){
        cin>>b[i];
    }
    
    vector<vector<int>> sumwei(NUM, vector<int>(n+1, 0));
    vector<vector<int>> sumxia(NUM, vector<int>(n+1, 0));
    for(int now=0; now<NUM; now++){
        for(int i=1; i<=n; i++){
            int bit = (a[i-1] >> now) & 1; 
            sumwei[now][i] = sumwei[now][i-1] + bit;
            sumxia[now][i] = sumxia[now][i-1] + i * bit;
        }
    }
    
    vector<vector<int>> sb(NUM, vector<int>(n+1, 0));
    vector<vector<int>> sc(NUM, vector<int>(n+1, 0));
    for(int now=0; now<NUM; now++){
        for(int i=1; i<=n; i++){
            int bit = (b[i-1] >> now) & 1;
            sb[now][i] = sb[now][i-1] + bit;
        }
        sc[now][0] = 0;
        for(int j=1; j<=n; j++){
            int bit = (a[j-1] >> now) & 1;
            int sbp = sb[now][j-1];
            int t = sbp * (2 * bit - 1);
            sc[now][j] = sc[now][j-1] + t;
        }
    }
    
    while(q--){
        int l, r;
        cin>>l>>r;
        int ans = 0;
        for(int now=0; now<NUM; now++){
            int you = min(r, n);
            int zuo = max(l-1, (int)0);
            
            int sbr = sb[now][you] % mod;
            int sbl = (sumwei[now][you] - sumwei[now][zuo]) % mod;
            
            int p1 = ((r + 1) % mod) * ((sbl % mod) + mod) % mod;
            int p2 = (sumxia[now][you] - sumxia[now][zuo]) % mod;
            int sa = (p1 - p2 + mod) % mod;
            
            int c = ((r - l + 1) % mod - (2 * sbl) % mod + mod) % mod;
            int sumb = (sbr % mod) * c % mod;
            
            int cpart = (sc[now][you] - sc[now][zuo]) % mod;
            int sumc = (cpart + mod) % mod;
            
            int sumnow = (sa + sumb + sumc) % mod;
            int mi = (1LL << now) % mod;
            ans = (ans + sumnow * mi) % mod;
        }
        cout << ans << endl;
    }
}

signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T
}