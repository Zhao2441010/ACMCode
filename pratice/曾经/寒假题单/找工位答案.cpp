#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=1e6+5;
int a[105],b[105],vis[105][104];
signed main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int n,m,k;
	cin>>m>>n>>k;
	for(int i=1; i<=k; ++i) {
		cin>>a[i]>>b[i];
		vis[a[i]][b[i]]=1;
	}
	int maxx=-1,x,y;
	for(int i=1; i<=m; ++i)
		for(int j=1; j<=n; ++j) {
			if(vis[i][j])continue;
			int minn=1e18;
			for(int t=1; t<=k; ++t)
				minn=min(abs(i-a[t])+abs(j-b[t]),minn);
			if(maxx<minn)maxx=minn,x=i,y=j;
		}
	cout<<maxx<<'\n'<<x<<' '<<y;

	return 0;
}
