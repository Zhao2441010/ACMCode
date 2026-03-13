#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 200+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int mp[N][N];
int a[N][N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    if(n==1){
        cout<<1<<endl;
        return 0;
    }
    bitset<32>b;
    b=n;
    //以-1 0 1 2 构造
	// for(int i=0;i<n;i++){
    //     if(b[i]){
    //         if(i&1)mp[1][i+1]=-1;
    //         else mp[1][i+1]=1;
    //     }else mp[1][i+1]=0;
    // }
    // for(int i=2;i<=32;i++){
    //     mp[i][i-1]=2;
    //     mp[i][i]=1;
    // }
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         cout<<mp[i][j]<<" ";
    //     }cout<<endl;
    // }

}
