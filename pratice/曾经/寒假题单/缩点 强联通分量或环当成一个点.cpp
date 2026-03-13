#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM = 1e4 + 9;

vector<vector<int>> vec(NUM);
int val[NUM];
int va[NUM]; //新权重
set<pair<int, int>> st; //用于去重边
//st不存在,find返回.end(),end不是任何一个成员
vector<vector<int>> tu; //新图
vector<int> ru; //新图入度
int ti = 1; //时间
bool used[NUM];//是否在栈内
int belong[NUM];//属于哪个ql,不是ql单独成一个
stack<int> s;
vector<int> ft(NUM, -1); // 发现时间
int pmt[NUM]; //最快到旁边时间
vector<vector<int>> ql;
 // 强连通分量列表，下标从0开始

void suo(int i) {
    ft[i] = pmt[i] = ti;
    ti++;
    s.push(i);
    used[i] = 1;
    for (auto t : vec[i]) {
        if (ft[t] == -1) {
            //还没有用过
            suo(t);
            pmt[i] = min(pmt[i], pmt[t]);
            //比较当前pmt和t的pmt
        } else if (used[t] == 1) {
            //在栈内
            pmt[i] = min(pmt[i], ft[t]);
            //比较pmt和t出现时间
        }
    }
    if (ft[i] == pmt[i]) {
        vector<int> t;
        int tot = 0;
        //计算权值
        while (1) {
            int now = s.top();
            s.pop();
            tot += val[now];
            //按照要求更新权值
            used[now] = 0; 
            //必须不在栈内
            belong[now] = ql.size(); // 顺序编号
            t.push_back(now);
            if (now == i) break;
        }
        va[ql.size()] = tot; // 记录当前强连通分量的权值和
        ql.push_back(t); // 将当前强连通分量添加到列表中
    }
}

signed main() {
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> val[i];
    }

    while (m--) {
        int s, e;
        cin >> s >> e;
        vec[s].push_back(e);
    }

    // 使用Tarjan算法求强连通分量
    for (int i = 1; i <= n; ++i) {
        if (ft[i] == -1) {
            suo(i);
        }
    }

    // 构建新图
    for (int i = 1; i <= n; ++i) {
        for (int t : vec[i]) {
        //i和vec[i]保证了是按照原来的方向
            int from = belong[i];
            int to = belong[t];
        //belong[i]记录i属于哪个ql
            if (from != to) {
                if (st.find({from, to}) == st.end()) {
                    tu[from].push_back(to);
                    ru[to]++;
                    st.insert({from, to});
                }
            }
        }
    }

    // 动态规划数组
    vector<int> dp(ql.size(), 0);
    int max_val = 0;

    // 初始化dp数组
    for (int i = 0; i < ql.size(); ++i) {
        dp[i] = va[i];
        max_val = max(max_val, dp[i]);
    }

    // Kahn算法进行拓扑排序
    queue<int> q;

    for (int i = 0; i < ql.size(); ++i) {
        if (ru[i] == 0) {
            q.push(i);
        }
    }

    while (!q.empty()) {
        int now = q.front();
        q.pop();

        for (int t : tu[now]) {
            if (dp[t] < dp[now] + va[t]) {
                dp[t] = dp[now] + va[t];
                max_val = max(max_val, dp[t]);
            }
            if (--ru[t] == 0) {
                q.push(t);
            }
        }
    }

    cout << max_val << endl;

    return 0;
}