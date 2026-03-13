#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 2e5+9;

int head[N];
map<int,int> body;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
    int n,m,k;
    cin>>n>>m>>k;
    till(n)cin>>head[i];
    till(m){
        int t;
        cin>>t;
        body[t]++;
    }
    sort(head+1,head+1+n);

    // till(n)cout<<head[i]<<" ";
    // cout<<endl;

    // for(auto[k,v]:body)cout<<k<<" ";
    // cout<<endl;

    int num=0;
    for(int i=1;i<=n;i++){
        auto it=body.lower_bound(head[i]);
        if(it!=body.end()&&it->second>0){
            num++;
            it->second--;
            if(it->second==0){
                body.erase(it);
            }
        }
    }

    // cout<<num<<endl;

    if(num>=k)cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
}
