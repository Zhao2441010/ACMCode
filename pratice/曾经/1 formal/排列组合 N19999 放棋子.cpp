#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int j[209];
// 固定选i个棋子在障碍上,其余错位排列 cnk*(n-k)!
// 产生i包含重复 cnk选中i,产生i和j与选中j,产生i和j重复

// 产生的1包含1倍的1,2倍的2,3倍的3,4倍的4  系数(cn1)
// 产生的2包含       1倍的2,3倍的3,6倍的4  系数(cn2)
// 产生的3包含              1倍的3,4倍的4  系数(cn3)
// 产生的4包含                     1倍的4

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    j[0]=1;
    //需要高精度

}
