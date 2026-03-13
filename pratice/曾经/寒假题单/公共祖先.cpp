#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e5 + 10;
const int LOGN = 20;

vector<int> G[MAXN];
int depth[MAXN], euler[MAXN * 2], pos[MAXN], euler_cnt = 0;
int ST[MAXN * 2][LOGN + 1];

// DFS生成欧拉序
void dfs(int u, int fa, int d) {
    depth[u] = d;
    pos[u] = euler_cnt;
    euler[euler_cnt++] = u;
    for (int v : G[u]) {
        if (v != fa) {
            dfs(v, u, d + 1);
            euler[euler_cnt++] = u;
        }
    }
}

// 构建ST表
void build_ST(int n) {
    for (int i = 0; i < n; i++) {
        ST[i][0] = euler[i];
    }
    for (int j = 1; (1 << j) <= n; j++) {
        for (int i = 0; i + (1 << j) - 1 < n; i++) {
            int left = ST[i][j - 1];
            int right = ST[i + (1 << (j - 1))][j - 1];
            ST[i][j] = depth[left] < depth[right] ? left : right;
        }
    }
}

// RMQ查询
int query(int l, int r) {
    int len = r - l + 1;
    int k = log2(len);
    int left = ST[l][k];
    int right = ST[r - (1 << k) + 1][k];
    return depth[left] < depth[right] ? left : right;
}

// LCA查询
int LCA(int u, int v) {
    if (pos[u] > pos[v]) swap(u, v);
    return query(pos[u], pos[v]);
}

int main() {
    int n;
    cin >> n;
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    dfs(1, 0, 0); // 假设节点1为根节点
    build_ST(euler_cnt);

    int q;
    cin >> q;
    while (q--) {
        int u, v;
        cin >> u >> v;
        cout << LCA(u, v) << "\n";
    }
    return 0;
}
