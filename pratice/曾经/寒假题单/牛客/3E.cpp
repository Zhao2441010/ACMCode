#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM = 1e5 + 9;
struct qiu {
    int id;
    double pos;
    int v;
};
struct situation {
    double time;
    int id1;
    int id2;
};
struct cmp2 {
    bool operator()(situation &a, situation &b) {
        return a.time > b.time;
    }
};

bool cmp(qiu &a, qiu &b) {
    return a.pos < b.pos;
}

vector<qiu> balls(NUM);
unordered_map<int, int> pos; 

signed main() {
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        cin >> balls[i].pos >> balls[i].v;
        balls[i].id = i;
    }
    sort(balls.begin(), balls.begin() + n, cmp);


    for (int i = 0; i < n; i++) {
        pos[balls[i].id] = i;
    }

    priority_queue<situation, vector<situation>, cmp2> pq;
    for (int i = 0; i < n - 1; i++) {
        if (balls[i].v == 1 && balls[i + 1].v == -1) {
            double time = (balls[i + 1].pos - balls[i].pos) / (balls[i + 1].v - balls[i].v);
            pq.push({time, balls[i].id, balls[i + 1].id});
        }
    }

    int cnt = 0;
    while (!pq.empty() && cnt < k) {
        situation now = pq.top();
        pq.pop();
        cnt++;
        if (cnt == k) {
            cout << "Yes" << endl;
            printf("%.6f\n", -1.0*now.time);
            return 0;
        }

        int t1 = now.id1;
        int t2 = now.id2;
        int p1 = pos[t1];
        int p2 = pos[t2];

        swap(balls[p1].v, balls[p2].v);

        if (p1 > 0 && balls[p1 - 1].v == 1 && balls[p1].v == -1) {
            double time = (balls[p1].pos - balls[p1 - 1].pos) / abs(balls[p1].v - balls[p1 - 1].v);
            pq.push({now.time + time, balls[p1 - 1].id, balls[p1].id});
        }
        if (p1 < n - 1 && balls[p1].v == 1 && balls[p1 + 1].v == -1) {
            double time = (balls[p1 + 1].pos - balls[p1].pos) / abs(balls[p1 + 1].v - balls[p1].v);
            pq.push({now.time + time, balls[p1].id, balls[p1 + 1].id});
        }
        if (p2 > 0 && balls[p2 - 1].v == 1 && balls[p2].v == -1) {
            double time = (balls[p2].pos - balls[p2 - 1].pos) / abs(balls[p2].v - balls[p2 - 1].v);
            pq.push({now.time + time, balls[p2 - 1].id, balls[p2].id});
        }
        if (p2 < n - 1 && balls[p2].v == 1 && balls[p2 + 1].v == -1) {
            double time = (balls[p2 + 1].pos - balls[p2].pos) / abs(balls[p2 + 1].v - balls[p2].v);
            pq.push({now.time + time, balls[p2].id, balls[p2 + 1].id});
        }
    }
    cout << "No" << endl;
}
