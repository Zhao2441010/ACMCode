#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 1e5+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
/*
首先，正反链是相斥的
正链单调不增前>=
反链是其余情况即增前<
两者之间不能重复
*/
/*
其次，构建最长链时
qi表示长度为i的最广情况
当下一个不满足的时候更新一个为更广
在不增链时
只有1个时是最长，cnt是最短
二分时找比它短（l）的更新，也就是l失真到短的一侧
其次，在增链时
有1个是最短，cnt是最长
每次更新大于等于（l）它的等于l不能失真
所以要取l，让r失真
*/
int a[N];
int x,n,dp[N],mx;
int g[N],cnt;
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	while(cin>>x)a[++n]=x;
    g[0]=INT_MAX;
//找到最长单调递减
    for (int i = 1; i <= n; i++) {
        if (a[i] <= g[cnt]) g[++cnt] = a[i];
    //小于等于,可以直接加到后面
    //g[i]存储长度为i时最小元素的最大取值
        else {
    //找到比它小的去替换掉
    //如果没有比它小的,超出cnt
            //找到小于它的,l失真
            //如果存在,l失真
            //如果不存在,也是l
            int l=1,r=cnt;
            while(l<=r){
                int mid=l+r>>1;
                if(g[mid]>=a[i])l=mid+1;
                else r=mid-1;
            }
            g[l]=a[i];
        }
    }
    cout << cnt << endl;   
    cnt = 0;
    g[0] = -2e9;
//即最小链划分等于最长反链长度。
//此处反链为最长递增子序列。
//也就是最长递增链的长度就是答案
    for (int i = 1; i <= n; i++) {
        if (a[i] > g[cnt]) g[++cnt] = a[i];
        else {
            int l = 1, r = cnt;
            while (l < r) {
                int mid = l + r >> 1;
                if (g[mid] >= a[i]) r = mid;
                else l = mid + 1;
            }
            g[l] = a[i];
        }
    }
    cout << cnt << endl; 
}
