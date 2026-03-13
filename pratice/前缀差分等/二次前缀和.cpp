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
/*
由差分数组求前缀和

a[k]= sum{ d[i] }

s[k]= sum{ a[i] }
    = sum{ (k-i+1)*d[i] }
    = sum{ k*d[i] }-sum{ (i-1)*d[i] }
    = k*sum{ d[i] }-sum{ (i-1)*d[i] }

两个sum数组分别维护sum(d[i])和(i-1)*d[i]的前缀和


*/




signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	
}
