
#include<bits/stdc++.h>
//#define int long long
#define endl "\n"
using namespace std;
const int N=100+1;

int mp[N][N];



int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};

int check(int n,int m){
	int num=0;
	for(int i=2;i<n;i++){
		for(int j=2;j<m;j++){
			bool ys=1;
			for(int k=0;k<8;k++){
				if(mp[i+dx[k]][j+dy[k]]>mp[i][j])ys=0;
			}
			num+=ys;
		}
	}
	return num;
}

void solve(){
	int n,m,k;
	cin>>n>>m>>k;
	memset(mp,0,sizeof(mp));
	
	
	int val=n*m;
	int cnt=0;
	bool p=1;
	
	for(int i=2;i<n;i+=2){
		for(int j=2;j<m;j+=2){
			if(p)mp[i][j]=val--;
//mp[i][j]=1;
			cnt++;
			if(cnt==k)p=0;	
			//错误在这里,cnt要先判断,再去if(p)
			//如果k==0,那么先++变成1,接下来一直出错		

		}
	}
	
	if(cnt<k){
		cout<<"No\n";
		return ;
	}
	cout<<"Yes\n";

//cout<<cnt<<" "<<rh*ch<<endl;	

	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(mp[i][j]==0)mp[i][j]=val--;
		}
	}
		
//cout<<check(n,m)<<endl;
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cout<<mp[i][j]<<" ";
		}cout<<endl;
	}
	
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		solve();
	}
	
}
