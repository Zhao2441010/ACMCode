#include<bits/stdc++.h>
//#define int long long
#define endl "\n"
using namespace std;
const int N=3e5+9;

vector<int>vec[N];

int num[N];
int dep[N];
int st[N][32];
int lca(int i,int j){
	if(dep[i]<dep[j])swap(i,j);
	for(int k=0;k<21;k++){
		if((dep[i]-dep[j])&(1<<k)){
			i=st[i][k];
		}
	}
	if(i==j)return i;
	for(int k=20;k>=0;k--){
		if(st[i][k]!=st[j][k]){
			i=st[i][k];
			j=st[j][k];
		}
	}
	return st[j][0];
}

int nf(int i,int j){
	for(int k=20;k>=0;k--){
		if(dep[st[i][k]]>dep[j]){
			i=st[i][k];
		}
	}
	return i;
}


int dfs(int root,int deep,int fa){
	st[root][0]=fa;
	dep[root]=deep;
	int hav=1;
	for(auto t:vec[root]){
		if(t==fa)continue;
		hav =hav+dfs(t,deep+1,root);
	}
	num[root]=hav;
	return hav;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	
	for(int i=1;i<n;i++){
		int s,e;
		cin>>s>>e;
		vec[s].push_back(e);
		vec[e].push_back(s);
	}

	dfs(1,1,0);
	
	for(int i=1;i<=n;i++){
		for(int k=1;k<=20;k++){
	//st表循环k在外
	//如果循环i在外,会访问到错误的内容
			if(st[i][k-1]!=0){
				st[i][k]=st[st[i][k-1]][k-1];
			}
		}
	}
	
//	for(int i=1;i<=n;i++){
//		cout<<dep[i]<<" ";
//	}
	int q;
	cin>>q;
	while(q--){
		int u,v;
		cin>>u>>v;
		int fa=lca(u,v);
		
		if(fa==u){
			cout<<num[nf(v,u)]<<endl;
//		cout<<nf(v,u)<<",\n";
		}else{
			cout<<n-num[u]<<endl;

		}
	}
	
}
/*
10
1 7
1 3
3 10
3 5
1 2
2 9
2 4
2 6
2 8
3
1 2
2 4
1 5


*/
