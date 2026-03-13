#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
const int tar=999999999;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    vector<int>a,b;
    for(int i=1;i<=n;i++){
        if(gcd(i,tar)==1){
            b.push_back(i);
        }else{
            a.push_back(i);
        }
    }
    if(a.size()*2<b.size()){
        cout<<"Baka!"<<endl;
    }else{
        int i=0,j=0;
        while(i<a.size()||j<b.size()){
            if(j<b.size())cout<<b[j++]<<" ";
            if(i<a.size())cout<<a[i++]<<" ";
            if(j<b.size())cout<<b[j++]<<" ";
        }
    }
}
