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
0 1  2  1  1  0 -1  0 前缀和
          [ ]              4
   [        ]              7 2 4
 [             ]           5 7 2 4 3
 [                   ]     5 7 2 4 3 1 6

求和后,a[i]表示 前i项 有几个大于m的
所以,如果a[i]==a[j],
也就是从第i+1项到第j项间,新增的大于m等于新增的小于m
那么,也就是说区间[i+1,j]以m为中位数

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
    }//求和后,a[i]是前i项中大于m的个数

    int ans=0;

    for(int i=0;i<ind;i++){
    //循环从0开始,因为a[i]=a[j],其实是[i+1,j]是中位数
    //           a[i-1]才是包含i的
        hx[a[i]]++;
    }
    for(int i=ind;i<=n;i++){
        ans+=hx[a[i]];
        // 前面有重复出现,那么可以组合
    }
	cout<<ans<<endl;
}
