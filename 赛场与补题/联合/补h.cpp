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
const int N= 1e6+9;

const int mod=998244353;
int j[N],inj[N];

int qp(int a,int b){
	int ans=1;
	a%=mod;
	while(b>0){
		if(b&1)ans=ans*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}

void pre(){
	j[0]=1;
	for(int i=1;i<N;i++){
		j[i]=j[i-1]*i%mod;
	}
	inj[N-1]=qp(j[N-1],mod-2);
	for(int i=N-1;i>0;i--){
		inj[i-1]=inj[i]*i%mod;
	}
}


int cnm(int n,int m){
	if(n<m)return 0;
	return j[n]*inj[m]%mod*inj[n-m]%mod;
}
int incnm(int n,int m){
	if(n<m)return 0;
	return j[m]*j[n-m]%mod*inj[n]%mod;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();

	int n,k,m,q;
	cin>>n>>k>>m>>q;

	int ans=0;
	for(int i=1;i<=min(q,k);i++){
		
	}
	cout<<ans<<endl;
}
