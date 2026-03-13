#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define okm endl
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int a,b,p;
//Çóa*b%p

int gc(int x,int y){
    if(x<y)swap(x,y);
    int ans=0;
    while(y>0){
        if(y&1){
            ans=(ans+x)%p;
            y--;
        }else {
            x=(x+x)%p;
            y>>=1;
        }
    }
    return ans;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	
}