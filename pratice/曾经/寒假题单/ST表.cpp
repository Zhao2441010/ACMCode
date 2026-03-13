#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM=1e5 +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int ht[NUM][32];
//ht[i][j]存储从第i个起到其后2^j-1个的最大值
int lg[NUM];
void solve(){
	
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m;
	cin>>n>>m;
    for(int i=2;i<=n;i++){
        lg[i]=lg[i>>1]+1;
    }
    for(int i=1;i<=n;i++){
        cin>>ht[i][0];
    }
    for(int k=1;k<=lg[n];k++){
        for(int i=1;i<=n-(1<<k)+1;i++){
            ht[i][k]=max(ht[i][k-1],ht[i+(1<<(k-1))][k-1]);
        }
    }
    int l,r;
    while(m--){
        cin>>l>>r;
        int w=lg[r-l+1];
        cout<<max(ht[l][w],ht[r-(1<<w)+1][w])<<endl;
    }
}
