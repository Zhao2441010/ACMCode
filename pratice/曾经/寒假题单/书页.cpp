#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int NUM= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();

void solve(){
    int x,y;
    cin>>x>>y;
    //x是左侧一页
    if(y&1){
        if(x&1){
            //x是奇数,那么是3,7,4t+3
            if(y%4==3){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }else{
            //x是偶数,1,5,4t+1
            if(y%4==1)cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }else {
        //偶数不可能
        cout<<"NO"<<endl;
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
