#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
const int mod=998244353;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int a=1;a<=10;a++){
        for(int b=1;b<=10;b++){
            for(int c=1;c<=10;c++){
                if(a==b||a==c||b==c)continue;
                if(a%b==c){
                    cout<<a<<" "<<b<<" "<<c<<endl;
                }
            }
        }
    }
	
}
