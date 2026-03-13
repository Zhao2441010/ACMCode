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
//https://www.luogu.com.cn/problem/P1776
/*
把m拆成 1 2 4 ...2^x k
那么这些去组合可以表示1~m的任何数
时间复杂度 nw∑logm

最优方法为单调栈 O(nwC)
*/

const int N= +9;
int dp[109][40000+9];
vector<pair<int,int>>a;


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,w;
    cin>>n>>w;

    for(int i=1;i<=n;i++){
        int val,wei,num;
        cin>>val>>wei>>num;
        int fist=1;
        while(num>=fist){
            a.push_back({val*fist,wei*fist});
            num-=fist;
            fist*=2;
        }
        if(num>0)a.push_back({val*num,wei*num});

    }
	
}
