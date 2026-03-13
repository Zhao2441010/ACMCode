#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int NUM=2e3 +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int a[NUM][NUM];
int d[NUM][NUM];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t,k;
	cin>>t>>k;
	for(int i=0;i<=2e3;i++){
		a[i][0]=1;
		a[i][i]=1;
		for(int j=1;j<i;j++){
			a[i][j]=(a[i-1][j]+a[i-1][j-1])%k;
		}
	}
	for(int i=1;i<=2e3;i++){
		for(int j=1;j<=2e3;j++){
			if(j<=i)d[i][j]=d[i-1][j]+d[i][j-1]-d[i-1][j-1]+(a[i][j]==0);
			else d[i][j]=d[i][i];
		}
	}
	while(t--){
		int n,m;
		cin>>n>>m;
		cout<<d[n][min(n,m)]<<endl;
	}
}