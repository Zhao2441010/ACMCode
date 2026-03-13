#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define okm endl
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();

struct node {
	int x,y,s;
} d[500*500+9];
int n,m,ans,num,f[1000],w,k,c;
bool ok[1000];
bool cmp(node a,node b) { 
	return a.s<b.s;
}
int gf(int x) { 
	if(f[x]==x)return x;
	return f[x]=gf(f[x]); 
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>m>>n;
	for(int i=1; i<=n; i++)
		for(int j=1; j<=n; j++) {
			cin>>w;
			if(i>=j||w==0)continue; 
			d[++k].x=i;
			d[k].y=j;
			d[k].s=w;
			if(d[k].s>m)num++; 
		}
	sort(d+1,d+k+1,cmp); 
    int x,y;
	for(int i=1; i<=n; i++)f[i]=i;
	for(int i=1; i<=k-num; i++) {
		x=gf(d[i].x);
		y=gf(d[i].y);
		if(x!=y) {
			f[x]=y;
			c++;
			ans+=d[i].s;
		}

	}

	if(c==n-1)cout<<ans+m;
	else cout<<ans+(n-c)*m; 
	return 0;
}