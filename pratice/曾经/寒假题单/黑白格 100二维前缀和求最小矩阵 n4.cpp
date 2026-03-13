#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N=100 +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int mp[N][N];
int sum[N][N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m,k;
    cin>>n>>m>>k;
    int cnt=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>mp[i][j];
            if(mp[i][j]==1)cnt++;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            sum[i][j]=sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1]+mp[i][j];
        }
    }
    if(cnt<k){
        cout<<0<<endl;
        return 0;
    }
    int mn=1e9;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int p=1;p<=n;p++){
                for(int q=p;q<=n;q++){
                    if(sum[j][q]-sum[i-1][q]-sum[j][p-1]+sum[i-1][p-1]>=k)mn=min(mn,(j-i+1)*(p-q+1));
                }
            }
        }
    }
    cout<<mn;
}
