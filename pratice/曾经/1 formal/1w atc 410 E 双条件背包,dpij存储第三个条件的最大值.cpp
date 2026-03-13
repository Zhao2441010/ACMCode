#include<bits/stdc++.h>
using namespace std;

int main() {
    int N, H, M;
    cin >> N >> H >> M;
    vector<int> A(N), B(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i] >> B[i];
    }
    vector<int> cur(H + 1, -1);
    cur[H] = M; 
    int ans = 0;  
    for (int i = 0; i < N; i++) {
        vector<int> dp(H + 1, -1); 
        bool found = false; 
        for (int j = 0; j <= H; j++) {
            if (cur[j] < 0) continue; 
            if (j >= A[i]) {
                int nw = j - A[i];
                dp[nw] = max(dp[nw], cur[j]);
            }
            if (cur[j] >= B[i]) {
                dp[j] = max(dp[j], cur[j] - B[i]);
            }
        }
        for (int j = 0; j <= H; j++) {
            if (dp[j] >= 0) {
                found = true;
                break;
            }
        }
        if (found) {
            ans = i + 1;   
            cur = dp; 
        } else {
            break; 
        }
    }
    cout << ans << endl;
    return 0;
}