#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N=2e5+9;

int a[N];
int s[N];

void solve(){
	int n;
	cin>>n;

	int mn=0;
	//需要同时考虑s[0]=0
	int mnid=0;
	
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=0;
	}

	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];

		if(s[i]<mn){
			mn=s[i];
			mnid=i;
		}
	}

	cout<<mnid%n+1<<endl;
	



}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
