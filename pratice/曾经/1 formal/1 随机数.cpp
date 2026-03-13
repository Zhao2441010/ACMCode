#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	random_device rd;
    //种子生成器
    mt19937 gen(rd());
    //以rd()产生的种子初始化
    uniform_int_distribution<int> ra(1,5);
    //随机数生成器,范围[l,r]
    for(int i=1;i<=10;i++)cout<<ra(gen)<<endl;
    //ra(gen) 获得随机数
	
}
