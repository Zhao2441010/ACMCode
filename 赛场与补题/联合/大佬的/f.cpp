#include <bits/stdc++.h> 
using namespace std; 
const int maxn = 2e7 + 7; 
bool vis[maxn];
void init() {
	int l = sqrt(2e7); 
	for(int i = 1; i <= l; ++i) {
		for(int j = 1; j <= l; ++j) {
			if(i * i + j*j> 2e7) break;
			vis[i *  i+ j  * j ]= 1;
		}
	}
	return ; 
} 
int main() {
	ios_base :: sync_with_stdio(false); 
	cin.tie(NULL); 
	cout.tie(NULL); 
	init(); 
	int q; 
	cin >> q;
	int n;  
	while(q--) {
		cin >> n; 
		if(vis[n]) cout << "Yes" << '\n'; 
		else cout  << "No" << '\n'; 
	}
	return 0; 
}
