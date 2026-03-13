#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int mod= ;
//const int NUM= +9;
/*
一个数和自己的异或^是0
奇数个是本身,偶数个是0

*/

unordered_map<int,int>hx;
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int n;
    int ans=0,x=0;
    cin>>n;
    while(n--){
        cin>>x;
        ans^=x;
    }
    cout<<ans;
}
