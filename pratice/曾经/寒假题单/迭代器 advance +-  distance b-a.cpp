#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	multiset<int>a={1,1,4,5,7,7,9,18,21};
    //              0 1 2 3 4 5 6
    /*auto it=a.find(1);
    auto that=a.find(9);
    cout<<distance(it,that);*/
    auto it=a.equal_range(7);
    cout<<distance(it.first,it.second)<<endl;
    for(auto i=it.first;i!=it.second;i++){
        cout<<*i;
    }
}
