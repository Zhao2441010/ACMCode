#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= +9;
const int mod=1e9+7;
#define T int t;cin>>t;while(t--)solve();

void solve(){
	
}
bool cmp(int a,int b){
    return a>b;
}
bool isprime[10009];
unordered_map<int,int>prime;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m,r,k;
    vector<int>vec;
    cin>>n>>m>>r>>k;
    for(int i=1;i<=n;i++){
        if(i%m==r&&check(i)){
            vec.push_back(i);
        }
    }
    if(vec.size()>=k){
        sort(vec.begin(),vec.end(),cmp);
        cout<<vec[k-1];
    }else cout<<-1;
}