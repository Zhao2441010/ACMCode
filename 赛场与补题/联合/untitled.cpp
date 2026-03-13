// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// const int MOD = 998244353;
// const int MAXN = 1e6 + 5;

// ll fact[MAXN], invfact[MAXN];

// // 快速幂取模
// ll modpow(ll a, ll b, ll mod) {
//     ll res = 1;
//     while (b) {
//         if (b & 1) res = res * a % mod;
//         a = a * a % mod;
//         b >>= 1;
//     }
//     return res;
// }

// // 预处理阶乘和逆阶乘
// void precompute_fact_inv(int n) {
//     fact[0] = 1;
//     for (int i = 1; i <= n; i++) fact[i] = fact[i-1] * i % MOD;
//     invfact[n] = modpow(fact[n], MOD-2, MOD);
//     for (int i = n; i >= 1; i--) invfact[i-1] = invfact[i] * i % MOD;
// }

// // 组合数 nCk
// ll C(int n, int k) {
//     if (k < 0 || k > n) return 0;
//     return fact[n] * invfact[k] % MOD * invfact[n-k] % MOD;
// }

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n, k, m, q;
//     cin >> n >> k >> m >> q;

//     precompute_fact_inv(n);

//     ll denom = C(n, m);
//     ll inv_denom = modpow(denom, MOD-2, MOD);

//     int x_low = max(0, m - (n - k));
//     int x_high = min(m, k);

//     ll total = 0;
//     for (int x = x_low; x <= x_high; x++) {
//         ll coef = C(k, x) * C(n - k, m - x) % MOD;
//         ll val = min(k - x, q);
//         total = (total + coef * val % MOD) % MOD;
//     }

//     ll ans = total * inv_denom % MOD;
//     cout << ans << "\n";


//     return 0;
// }


