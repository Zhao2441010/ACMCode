#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 2e3+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
vector<vector<int>>c(N,vector<int>(N,-1));
int sum[N][N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t,k;
    cin>>t>>k;
    for(int i=0;i<=2000;i++){
        c[i][i]=c[i][0]=1;
        for(int j=1;j<i;j++){
            c[i][j]=(c[i-1][j-1]+c[i-1][j])%k;
        }
    }
    for(int i=1;i<=2000;i++){
//ij都要从1开始,j,i在0全是1不可能成立
        for(int j=1;j<=2000;j++){
            if(j<=i)sum[i][j]=sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1]+(c[i][j]==0);//二维前缀和的式子
            else sum[i][j]=sum[i][i];//杨辉三角的空白部分要填充上
        }
    }
    while(t--){
        int n,m;
        cin>>n>>m;
        cout<<sum[n][min(n,m)]<<'\n';//答案
    }
}
