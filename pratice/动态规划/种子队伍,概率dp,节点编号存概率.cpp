#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= +9;

//https://qoj.ac/contest/2641/problem/14952/statement/zh_cn

int a[N],b[N];
int zz[N];
//zz[i] 是 i队的种子
int n=8;

double dp[16][9];
//dp[i][j] 是j队在节点i的概率



void solve(){
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		zz[i]=i;
	}

	double mx=0;

	do{

		memset(dp,0,sizeof(dp));

		for(int i=1;i<=8;i++){
			dp[zz[i]+7][i]=1;
			//在根节点时,队伍种子对应的概率是1
		}

		for(int i=7;i>=1;i--){
			int ls=2*i;
			int rs=2*i+1;
			for(int j=1;j<=8;j++){
			//枚举dp[now][j]
				for(int k=1;k<=8;k++){
					if(k==j)continue;
				//dp[now][j]+=dp[左][j]*dp[右][其他]*获胜概率
				// 			+=dp[右][j]*dp[左][其他]*获胜概率

					if(zz[k]<zz[j]){
				//之前错在这里,要比较种子大小,而不是队伍编号大小
				//错在没有加上zz[]
						dp[i][j]+=dp[ls][j]*dp[rs][k]*1.0*b[j]/(b[j]+a[k]);
						dp[i][j]+=dp[rs][j]*dp[ls][k]*1.0*b[j]/(b[j]+a[k]);
					}else{
						dp[i][j]+=dp[ls][j]*dp[rs][k]*1.0*a[j]/(a[j]+b[k]);
						dp[i][j]+=dp[rs][j]*dp[ls][k]*1.0*a[j]/(a[j]+b[k]);
					}
				}
			}
		}

		mx=max(mx,dp[1][1]);

// for(int j=1;j<=8;j++){
// 	cout<<dp[1][j]<<" ";
// 	mx=max(mx,dp[1][j]);
// }cout<<endl;

	}while(next_permutation(zz+1,zz+1+8));

	cout<<fixed<<setprecision(12)<<mx<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	//T
	solve();
	
}
