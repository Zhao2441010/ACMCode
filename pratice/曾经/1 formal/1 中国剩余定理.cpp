#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 1e5+9;

/*
x三b %p
*/
int b[N],p[N];
int exgcd(int a,int mod,int &x,int &y){
	if(!mod){
		x=1,y=0;
		return a;
	}
	int d=exgcd(mod,a%mod,y,x);
	y-=a/mod*x;
	return d;
}

int crt(int n){
	__int128_t ans,mod;
	ans=b[1],mod=p[1];

	for(int i=2;i<=n;i++){
		int b2=b[i],p2=p[i];

		int x,y;
		int d=exgcd(mod,p2,x,y);
		if((b2-ans)%d){
			return -1;
		}
		int lcm=p2/d*mod;
		int k=x*(b2-ans)/d%(p2/d);
		if(k<0)k+=p2/d;
		ans=(mod*k+ans)%lcm;
		mod=lcm;
	}
	return ans%mod;
}

signed main(){
ios::sync_with_stdio(false);
cin.tie(0);cout.tie(0);
	int n;
	cin>>n;
	/*  x三b %p  */
	for(int i=1;i<=n;i++){
		cin>>p[i]>>b[i];
	}
	cout<<crt(n);
}