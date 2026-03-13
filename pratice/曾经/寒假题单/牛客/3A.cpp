#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int NUM=	;

unordered_map<char,int>hx;
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    string a;
    cin>>a;
    for(auto t:a){
        hx[t]++;
    }
    if(hx['c']==1&&hx['d']==1&&hx['e']==1&&hx['n']==1&&hx['o']==2&&hx['r']==1&&hx['w']==1){
        cout<<"happy new year";
    }
  else cout<<"I AK IOI";

}
