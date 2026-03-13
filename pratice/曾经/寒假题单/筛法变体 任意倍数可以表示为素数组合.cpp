#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N = 1e6 + 9;
/*
任意倍数可以表示为素数组合
queue只考虑素数即可
*/
vector<int> prime;
bool is[N];
bool vis[N]; // 用于标记是否已经访问过

int n, b;

void pre() {
    for (int i = 2; i <= b; i++) {
        if (!is[i]) prime.push_back(i);
        for (int j = 0; j < prime.size() && i * prime[j] <= b; j++) {
            is[i * prime[j]] = 1;
            if (i % prime[j] == 0) break;
        }
    }
}

signed main() {
ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
/*如果一个正整数的最大质因子不超过 B，
则该正整数为 B-smooth 数。*/    
    cin >> n >> b;
    pre(); // 预处理生成小于等于 B 的质数
    if (prime.empty()) {     // 如果没有质数（B < 2）
        cout << 1 << endl;   // 只有 1 是有效的
        return 0;
    }
    queue<int> q;
    int count = 0;
    // 初始化，1 是 B-smooth 数
    q.push(1);
    vis[1] = true;
    count++;
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        for (int p : prime) {
            int next = current * p;
            //*2之后满足再加入队伍
            //任何合数可以表示为素数之积
            //所以只考虑素数组合即可
            if (next > n) break; // 如果超过 n，停止
            if (!vis[next]) {
                vis[next] = true;
                q.push(next);
                count++;
            }
        }
    }
    cout << count << endl; // 输出 B-smooth 数的个数
}
