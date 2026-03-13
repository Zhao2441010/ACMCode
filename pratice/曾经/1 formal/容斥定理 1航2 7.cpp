#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 1e9 + 7;

ll pow_mod(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

const int MAXN = 5010;
ll fact[MAXN * 2], invf[MAXN * 2];

void init_fact(int n) {
    fact[0] = 1;
    for (int i = 1; i <= n; ++i) fact[i] = fact[i - 1] * i % MOD;
    invf[n] = pow_mod(fact[n], MOD - 2);
    for (int i = n - 1; i >= 0; --i) invf[i] = invf[i + 1] * (i + 1) % MOD;
}

ll C(ll n, ll k) {
    if (k < 0 || k > n) return 0;
    return fact[n] * invf[k] % MOD * invf[n - k] % MOD;
}
void solve(){
    int n, R;
    cin >> n >> R;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i];

    init_fact(n + R + 10);

    ll ans = 0;

    vector<int> low(n + 1), high(n + 1);
    for (int i = 1; i <= n; ++i) {
        low[i] = a[i];
        high[i] = R;
    }

    ans = C(n + R - a[1], n);

    for (int i = 2; i <= n; ++i) {
        if (a[i] > a[i - 1]) {
            ll delta = a[i] - a[i - 1];
            ans = (ans - C(n + R - a[i] - delta, n) + MOD) % MOD;
        }
    }

    cout << ans << endl;

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--)solve();

    return 0;
}
