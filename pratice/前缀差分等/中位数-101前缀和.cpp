#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
给出1~n的一个排列，
统计该排列有多少个长度为奇数的连续子序列的中位数是b。
中位数是指把所有元素从小到大排列后，位于中间的数。


将数组中大于中位数的数设置为1，小于的设置为-1。本身设为0
5  7  2  4  3  1  6
1  1 -1  0 -1 -1  1 转换后
1  2  1  1  0 -1  0 前缀和

在i是1,在j是1 那么i到j之间没有新增满足要求

*/

int a[N];
unordered_map<int,int>hx;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m;
    cin>>n>>m;
    int ind=0;

    for(int i=1;i<=n;i++){
        int t;
        cin>>t;
        if(t>m)a[i]=1;
        else if(t<m)a[i]=-1;
        else ind=i;
    }

    for(int i=1;i<=n;i++){
        a[i]+=a[i-1];
    }

    int ans=0;hx[0]++;
    for(int i=1;i<ind;i++){
        hx[a[i]]++;
        // 记录前面出现过的
    }
    for(int i=ind;i<=n;i++){
        ans+=hx[a[i]];
        // 前面有重复出现,那么可以组合
    }
	cout<<ans<<endl;
}
