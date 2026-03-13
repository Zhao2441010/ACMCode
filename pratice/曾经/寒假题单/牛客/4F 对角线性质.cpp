#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>
#include <set>
#define int long long
using namespace std;
//主对角线/上的行i+列j=常数
//副对角线\上的行i-列j=常数
//预处理 计算所有的对角线和
const int N = 1e3+1;
int num[N][N];
 
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T;
    cin >> T;
    while (T--) {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                cin >> num[i][j];
            }
        }
        vector<int>x(n + m + 1, 0);
        for (int cnt = 1; cnt <= n + m; cnt++) {
            for (int i = 1; i < cnt; i++) {
                if (cnt - i <= m && i <= n && cnt - i > 0) {
                    x[cnt] += num[i][cnt - i];
                }
            }
        }
        vector<int>y(n + m + 1, 0);
        for (int cnt = 1; cnt <= n + m; cnt++) {
            for (int i = 1; i < cnt; i++) {
                if (cnt - i <= m && i <= n && cnt - i > 0) {
                    y[cnt] += num[i][m - (cnt - i) + 1];
                }
            }
        }
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                int t = x[i + j] + y[i + m - j + 1] - num[i][j];
                ans = max(ans, t);
            }
        }
        cout << ans << endl;
    }
    return 0;
}