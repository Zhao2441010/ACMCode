#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int sum[N];

bool is[N];
vector<int>pr;

void shai(int n){
    for(int i=2;i<=n;i++){
        if(!is[i]){
            pr.push_back(i);
            sum[i]=1;
        }
        for(int j=0;j<pr.size()&&pr[j]*i<=n;j++){
            is[pr[j]*i]=1;
            if(i%pr[j]==0)break;
        }
    }
}
int m;
void solve(){
    int l,r;
    cin>>l>>r;
    if(1<=l&&l<=m&&r>=1&&r<=m){
        cout<<sum[r]-sum[l-1]<<endl;
    }else{
        cout<<"Crossing the line"<<endl;
    }
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	shai(1e6);

    for(int i=1;i<=1e6;i++){
        sum[i]=sum[i-1]+sum[i];
    }

    int tc;
    cin>>tc>>m;
    while(tc--){
        solve();
    }
	
}
