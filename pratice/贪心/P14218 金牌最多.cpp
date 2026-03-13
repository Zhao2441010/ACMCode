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
const int N= 1e2+9;
int a[N];

void solve(){
/*
	贪心,有缺的补足需要<k个
	否则单独构成等于k个

	所以,先补一定最优
	补全再去单调组成
*/

	int n,k;
	cin>>n>>k;

	int sum=0;

	map<int,int>mp;

	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum=sum+a[i]/k;
//记录贡献与需求	
		a[i]%=k;
		mp[k-a[i]]++;
	}

	int m;
	cin>>m;

	for(auto[need,num]:mp){
		int l=0,r=num;
//解决需求,考虑可能不能全部补上
//所以用二分去找当前缺口最多能补几个
		while(l<=r){
			int mid=(l+r)>>1;
			if(m>=need*mid)l=mid+1;
			else r=mid-1;
		}

		m-=r*need;
		sum+=r;

	}

	if(m>0)sum=sum+m/k;
//如果还有多余的,加上多余的单独组队

	cout<<sum<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
