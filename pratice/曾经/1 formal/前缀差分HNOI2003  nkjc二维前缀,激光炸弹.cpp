#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 5e3+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

int mp[N][N];
int n,r;
int p=0;
int ans=0;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>r;
    for(int i=1;i<=n;i++){
        int x,y,v;
        cin>>x>>y>>v;
        mp[x+1][y+1]=v;
        p=max(p,max(x,y)+1);
        //将从0到5000换成了从1到5001
        //其实没有区别
    }
    for(int i=1;i<=p+1;i++){
        for(int j=1;j<=p+1;j++){
            mp[i][j]+=mp[i-1][j]+mp[i][j-1]-mp[i-1][j-1];
        }
    }
	for(int i=1;i<=p+1;i++){
        for(int j=1;j<=p+1;j++){
            ans=max(ans,mp[i][j]+mp[max(1ll*0,i-r)][max(1ll*0,j-r)]-mp[i][max(1ll*0,j-r)]-mp[max(1ll*0,i-r)][j]);
            //i-r+1,j-r+1到i,j
            //mp记录包含i和j的
            //所以是i,j 减去 i-r,j-r
        }
    }
    cout<<ans<<endl;
}
