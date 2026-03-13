#include <bits/stdc++.h> 
//#define int auto
using namespace std; 
const int maxn = 100;
string s[5] = {"HUST","WHU","WHUT","HZAU","CCNU"};
string a; 
struct node {
	int data, id; 
}sum[5];
bool cmp(node a, node b) {
	if(a.data != b.data) return a.data > b.data;
	return s[a.id] < s[b.id]; 
}
signed main() {
	cin >> a; 
	for(int i = 0; i < 5; ++i) sum[i].id = i; 
	for(int i = 0; i < (int)a.size();++i) {
		if(a[i] == 'H')  {
			for(int j = i + 1; j < (int)a.size(); ++j) {
				if(a[j] == 'U') {
					for(int k = j+ 1; k < (int)a.size(); ++k) {
						if(a[k] == 'S') {
							for(int l = k + 1; l < (int)a.size(); ++l) {
								if(a[l] == 'T') {
									sum[0].data++; 
								}
							}
						}
					}
				}
			}
		}
	}
	for(int i = 0; i < (int)a.size();++i) {
		if(a[i] == 'W')  {
			for(int j = i + 1; j < (int)a.size(); ++j) {
				if(a[j] == 'H') {
					for(int k = j+ 1; k < (int)a.size(); ++k) {
						if(a[k] == 'U') {
									sum[1].data++; 
						}
					}
				}
			}
		}
	}
	for(int i = 0; i < (int)a.size();++i) {
		if(a[i] == 'W')  {
			for(int j = i + 1; j < (int)a.size(); ++j) {
				if(a[j] == 'H') {
					for(int k = j+ 1; k < (int)a.size(); ++k) {
						if(a[k] == 'U') {
							for(int l = k + 1; l < (int)a.size(); ++l) {
								if(a[l] == 'T') {
									sum[2].data++; 
								}
							}
						}
					}
				}
			}
		}
	}
	for(int i = 0; i < (int)a.size();++i) {
		if(a[i] == 'H')  {
			for(int j = i + 1; j < (int)a.size(); ++j) {
				if(a[j] == 'Z') {
					for(int k = j+ 1; k < (int)a.size(); ++k) {
						if(a[k] == 'A') {
							for(int l = k + 1; l < (int)a.size(); ++l) {
								if(a[l] == 'U') {
									sum[3].data++; 
								}
							}
						}
					}
				}
			}
		}
	}
	for(int i = 0; i < (int)a.size();++i) {
		if(a[i] == 'C')  {
			for(int j = i + 1; j < (int)a.size(); ++j) {
				if(a[j] == 'C') {
					for(int k = j+ 1; k < (int)a.size(); ++k) {
						if(a[k] == 'N') {
							for(int l = k + 1; l < (int)a.size(); ++l) {
								if(a[l] == 'U') {
									sum[4].data++; 
								}
							}
						}
					}
				}
			}
		}
	}
	sort(sum, sum + 5, cmp);
	cout << s[sum[0].id] << " " << sum[0].data; 
	return 0; 
}
