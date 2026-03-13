#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 5e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
bool is[N];
vector<int>pr;
int minfact[N];

void pre(){
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.push_back(i);
            minfact[i]=i;
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            is[i*pr[j]]=1;
            minfact[i*pr[j]]=pr[j];
            if(i%pr[j]==0)break;
        }
    }
}
void solve(){
    int n;
    cin>>n;
    if(n==2){
        int x,y;
        cin>>x>>y;
        if(x==y)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        return ;
    }
    unordered_map<int,int>hx;
    for(int i=1;i<=n;i++){
        int t;
        cin>>t;
        while(t!=1){
            hx[minfact[t]]++;
            t/=minfact[t];
        }
    }
    if(n&1){
        cout<<"YES"<<endl;
        return ;
    }
    for(auto [p,m]:hx){
        if(m%2==1){
            cout<<"NO"<<endl;
            return ;
        }
    }
    cout<<"YES"<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
	T
}
