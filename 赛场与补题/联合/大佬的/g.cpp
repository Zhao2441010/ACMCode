#include <bits/stdc++.h> 
using namespace std; 
int n, q; 
int main() {
	cin >> n >> q;
	if(n > 22){
		for(int i = 1; i <= q; ++i){
			cout << 1; 
		}
		cout << endl; 
	} else {
		int sum = 0; 
		for(int i = 1; i <= q; ++i){
			if(sum < (1 <<(n - 1))) {
				cout << 1; 
				if(sum < ((1 << n) - 1)) {
					sum++; 
				} 
			} else {
				cout << 0; 
				if(sum) {
					sum--; 
				}
			}
		}
	}
	
	return 0; 
}
