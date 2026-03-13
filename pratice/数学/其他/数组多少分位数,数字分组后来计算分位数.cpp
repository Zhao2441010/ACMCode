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
const int N= 1e3+9;
int a[N];
//https://ac.nowcoder.com/acm/contest/120564/A

/*

数组第k百分位数:  ceil(n*k/100)

严格大于第k百分位数  ceil(n*k/100)+1

取后(100-k)%元素  从 n*k/100+1 到 n


第二,将数组转成[数值,数量],再去求数据的区间分位数范围


for(auto[val,num]:mp){

	// cout<<fixed<<setprecision(4)<<1.0*now/n<<" "<<1.0*(now+num)/n<<endl;

	now+=num;
}

*/

void solve(){
	int n;
	cin>>n;

	map<int,int>mp;

	for(int i=1;i<=n;i++){
		cin>>a[i];
		mp[a[i]]++;
	}

	int now=0;
	int ans=0;

	for(auto[val,num]:mp){

		// if(1.0*(now+num)/n>0.8){
		if(1.0*(now+num-1)/(n-1)>=0.8){

	//注意是其他数字,不包括这个数字a_x本身
	//其他数字中小于等于的有now+num-1,其他数字共有n-1
	//
	//也就是说,(now+num-1)/(n-1)大于等于0.8

			ans=ans+num*val;
		}
		now+=num;
	}

	cout<<ans<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	//T
	solve();
	
}



/*




*/