#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 2e5+9;
int a[N];

/*

记录位置之差
这些差值的代数和要为0

每个差值都能通过转移一定次数相同因数被消去
也就是说,最大的步长就是最大公约数

也只有最大公约数能满足每个都是其倍数

*/



void solve(){
	int n;
	cin>>n;

	map<int,int>mp;

	for(int i=1;i<=n;i++){
		cin>>a[i];
		mp[a[i]]=i;
	}

	int dx=0;

	for(int i=1;i<=n;i++){
		cin>>a[i];
		dx=gcd(dx,abs(i-mp[a[i]]));
	}

	for(int i=1;i<=dx;i++){
		if(dx%i==0)cout<<i<<" ";
	}
//从小到大求其因数,直接枚举既是升序


}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	// T
	solve();
	
}
