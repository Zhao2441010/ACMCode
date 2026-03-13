#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)1e5+9
//i 这个数必须在所有[l ,r]的区间中选到，
//选择 r 最小的区间一定不会使得答案变劣
int N;


signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);


}
/*
#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
using namespace std;
 
struct num {
    int r, l;
    int t;
    int s;
    bool used = false;
};
 
const int N = 1e5 + 1;
num qj[N];
 
bool cmp(const num& a, const num& b) {
    if (a.l == b.l) return a.r < b.r;
    else return a.l < b.l;
}
 
bool cmp2(const num& a, const num& b) {
    return a.t < b.t;
}
 
int main() {
    int n;
    cin >> n;
    for (int cnt = 1; cnt <= n; cnt++) {
        cin >> qj[cnt].l >> qj[cnt].r;
        qj[cnt].t = cnt;//放在第几位
    }
    sort(qj + 1, qj + 1 + n, cmp);
    //按照左端点排序
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    //比较量(qj[j].r//右区间)小的在前
    int j = 1;//记录已经录入几个
    for (int cnt = 1; cnt <= n; cnt++) {
    //找每个cnt要放的位置
        while (j <= n && qj[j].l <= cnt) {
                全进入    表示左区间不超过当前的所有选择
            pq.push({ qj[j].r, j });
            j++;
        }
        while (!pq.empty() && pq.top().first < cnt) {
            //将右区间小于当前cnt的删除
            //也就是选不到当前考虑的数字
            pq.pop();
        }
        if (pq.empty()) {
            //已经空了,也就是当前没法被选
            cout << -1;
            return 0;
        }
        int idx = pq.top().second;
        //记录是数组的第几个
        pq.pop();
        qj[idx].s = cnt;
        //这个地方输出cnt
    }
 
    sort(qj + 1, qj + 1 + n, cmp2);
    按照记录的放在第几位去输出
    for (int cnt = 1; cnt <= n; cnt++) {
        cout << qj[cnt].s << " ";
    }
    return 0;
}
*/