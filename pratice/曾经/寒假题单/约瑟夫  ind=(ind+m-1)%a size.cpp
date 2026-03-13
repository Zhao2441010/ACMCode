#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define okm endl
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    list<int> a;
    int n,m;
    cin >> n>>m;
    for(int i=1;i<=n;i++){
        a.push_back(i);
    }
    int ind=0;
    while(a.size()>1){
        ind=(ind+m-1)%a.size();
        auto it=a.begin();
        advance(it,ind);
        a.erase(it);
    }
    cout<<a.front();
}
