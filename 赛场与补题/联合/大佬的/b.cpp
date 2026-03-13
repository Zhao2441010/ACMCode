#include <bits/stdc++.h> 
using namespace std; 
int n, m, k, t; 
int bk[107][107]; 
int main() {
	ios_base::sync_with_stdio(false); 
	cin.tie(NULL); 
	cin >> t; 
	while(t--) {
		cin >> n >> m >> k; 
		memset(bk, 0, sizeof(bk)); 
		int hig = (m - 1) / 2; 
		int len = (n - 1) / 2; 
		if(!k) {
			cout << "Yes" << '\n';
			int cnt = 0;  
			for(int i = 1; i <= n; ++i) {
				for(int j = 1; j <= m;++j) {
					cout << ++cnt << ' ';
				}
				cout << endl; 
			}
		} else if(k > hig * len) {
			cout  <<  "No" << '\n';
		} else {
			cout << "Yes" << '\n'; 
			int in = n * m; 
			for(int i = 2; i < n; i+=2) {
				for(int j = 2; j < m; j += 2) {
					if(!k) break; 
					bk[i][j] = in; 
					in--; 
					k--;
				}
				if(!k) break; 
			}
			int cnt = 0; 
			for(int i = 1; i <= n; ++i) {
				for(int j = 1; j <= m; ++j) {
					if(!bk[i][j]) {
						bk[i][j] = ++cnt; 
					}
				}
			}
			for(int i = 1; i <= n; ++i) {
				for(int j = 1; j <= m; ++j) {
					cout << bk[i][j] <<' ';
				}
				cout  << '\n';  
			}
		}
	}
	return 0; 
}
