#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= +9;

constexpr int L = 60;
struct Basis {
    long long a[L + 1]{};
    bool zero = false;
	int num=0;

    Basis() {}

    void insert(long long x) {
        for (int i = L; i >= 0; i--) {
            if (!(x >> i & 1)) continue;
            if (a[i]) x ^= a[i];
            else {
                // 完全消元，保证是严格 RREF
                for (int j = 0; j < i; j++)
                    if (x >> j & 1)
                        x ^= a[j];
                for (int j = i + 1; j <= L; j++)
                    if (a[j] >> i & 1)
                        a[j] ^= x;
                a[i] = x;
				num++;
                return;
            }
        }
        zero = true; 
    }

    // 判断 x 是否可由基底表示
    bool find(long long x) {
        for (int i = L; i >= 0; i--) {
            if (x >> i & 1) {
                if (!a[i]) return false;
                x ^= a[i];
            }
        }
        return true;
    }

    // 最大异或值
    long long queryMax(long long x = 0) {
        long long res = x;
        for (int i = L; i >= 0; i--)
            if ((res ^ a[i]) > res)
                res ^= a[i];
        return res;
    }

    // 最小非零值（基底中最低的那个）
    long long queryMin() {
        if (zero) return 0;
        for (int i = 0; i <= L; i++)
            if (a[i]) return a[i];
        return 0;
    }

    // 第 k 小（包含 0）
    long long kth(long long k) {
        k -= zero;

        vector<long long> v;
        for (int i = 0; i <= L; i++)
            if (a[i])
                v.push_back(a[i]);  // 低位到高位顺序

        int m = v.size();
        if (k >= (1LL << m)) return -1;

        long long res = 0;
        for (int i = 0; i < m; i++)
            if (k >> i & 1)
                res ^= v[i];
        return res;
    }

	long long kth_max(long long k){
		return kth((1ll<<num)-1+zero-k+1);
	}

}xxj;


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
	cin>>n;

	till(n){
		int t;
		cin>>t;
		xxj.insert(t);
	}

	cout<<xxj.kth_max(1);
	
	
}
