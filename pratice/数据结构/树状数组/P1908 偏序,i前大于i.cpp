#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= +9;
//P1908
//i前大于ai的对数
//i后小于ai的对数

//先离散化 ai->rank[a[i]]

//然后,从后向前,树状数组rank[a[i]]+1,ans[i]=sum(rank[a[i]]-1)

//为什么可行:
//从后向前,将自己对应的+1,求sum(rank-1),如果在后面且小于当前,那么会被记录

//从前向后,将自己对应+1,求(num-sum(rank)),sum(rank)是在前面且小于当前的,用处理的num去减即可


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	
}
