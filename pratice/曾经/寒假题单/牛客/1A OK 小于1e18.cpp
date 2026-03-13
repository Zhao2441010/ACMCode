#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)1e5+9
int N,T;
int a[NUM];
int prime[(int)1e5];
int isprime[(int)1e5];

void solve(){
    cin>>N;
    int cnt=1;
    for(int i=1;i<=N;i++){
        cin>>a[i];
        if(a[i]==1){
            cnt=0;
        }
    }
    if(cnt==0)cout<<-1<<endl;
    else cout<<1000000000000000007<<endl;
}
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        solve();
    }

}