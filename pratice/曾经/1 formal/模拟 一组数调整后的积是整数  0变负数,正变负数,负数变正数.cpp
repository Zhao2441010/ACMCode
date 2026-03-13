#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= +9;

void solve(){
    int n;
    cin>>n;
    priority_queue<int,vector<int>,less<int>>pq;
    priority_queue<int,vector<int>,greater<int>>pp;
    int num0=0,ans=0;
    for(int i=1;i<=n;i++){
        int t;
        cin>>t;
        if(t==0)num0++;
        else if(t<0)pq.push(t);
        else pp.push(t);
    }

    if(pq.size()&1){
        if(num0){
            ans=num0;
        }else{
            if(pp.size()){
                ans=min(-pq.top()+1,pp.top()+1);
            }else{
                ans=-pq.top()+1;
            }
        }
    }else{
        ans=num0;
    }
    cout<<ans<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T
    
}