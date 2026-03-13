#include <bits/stdc++.h> 
using namespace std; 
const long long mod  = 998244353; 
long long n, k, m, q; 
long long ksm(long long di, long long zhi) {
	if(!zhi) return 1; 
	if(zhi & 1) {
		return di * ksm(di * di % mod, zhi >>1) % mod;  
	} else {
		return ksm(di * di % mod, zhi >> 1) % mod; 
	}
}
int main() {
	cin >> n >>  k >>  m >> q; 
	long long ans = k * (n - m); 
	ans %= mod; 
	ans *= ksm(n, mod - 2); 
	ans %= mod; 
	cout << ans << '\n'; 
	return 0; 
}
