#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
#define endl "\n"
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
const int N = 2000 + 5;
//https://atcoder.jp/contests/abc434/tasks/abc434_d
/*

删掉云k有多少未覆盖
变成,没有被+只被k
然后二维差分,求出每个被覆盖数量
再去对只有一朵的二维前缀和

对每个云,从未+云朵范围的只有1


*/


int only1[N][N];    // cover==1 的前缀和
int diff2d[N][N];   // 差分
int cover[N][N];    // 覆盖数

struct Cloud {
    int u,d,l,r;
};

vector<Cloud> clouds;

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    clouds.resize(n+1);

    // --- 你的输入格式是 up,down,left,right，但用于矩形必须为 up,left,down,right ---
    till(n){
        int up,down,left,right;
        cin >> up >> down >> left >> right;

        // 保存
        clouds[i] = {up,down,left,right};

        // 二维差分
        diff2d[up][left] += 1;
        diff2d[down+1][left] -= 1;
        diff2d[up][right+1] -= 1;
        diff2d[down+1][right+1] += 1;
    }

    // --- 差分恢复 cover 并构造 only1 的前缀和 ---
    int nonum = 0;

    till(2000){
        int row_acc = 0;
        tjll(2000){
            row_acc += diff2d[i][j];
            cover[i][j] = cover[i-1][j] + row_acc;

            if(cover[i][j] == 0) nonum++;

            int v = (cover[i][j] == 1 ? 1 : 0);

            only1[i][j] = only1[i-1][j] + only1[i][j-1] - only1[i-1][j-1] + v;
        }
    }

    auto query = [&](int u,int d,int l,int r){
        return only1[d][r] - only1[u-1][r] - only1[d][l-1] + only1[u-1][l-1];
    };

    // --- 输出答案 ---
    till(n){
        auto &c = clouds[i];
        int cnt1 = query(c.u, c.d, c.l, c.r);
        cout << nonum + cnt1 << endl;
    }

    return 0;
}
