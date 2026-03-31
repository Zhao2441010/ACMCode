#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= 1e6+9;
// https://acm.hdu.edu.cn/contest/problem?cid=1198&pid=1010

/*
关于x的排列总数

将x分解为 1 ... 1  一共x个1
从其中选择位置划分,并求和
    一共有x-1个位置可选  => 2^(x-1)

对于x的排列种数,有等于1...等于x,也就是将这些求和
\sum { 2^(x-1) } =2^x -1


关于求字典序排名第k
等效于在字典树上求第k个序列
    ->路径求和<=x

计数,f(x)表示x能构造几个合法序列

对于每一节点,还有val,可选择1...val种
    那么产生合法序列 \sum f[val-j]   同时,已证明f[i]=2^(i-1)

同时,对于每个选择,可以去二分
    num=2^(val-j-1)单调减
    找最小的j使得\sum num >= k


*/




