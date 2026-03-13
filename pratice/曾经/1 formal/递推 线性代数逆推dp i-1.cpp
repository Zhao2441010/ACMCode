#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 2e5+9;
const int mod=998244353;
//https://ac.ccnuacm.com/p/47?tid=68840682458fc6ce68129a33
/*
|d1| |2 0 1||x1|
|d2|=|3 1 1||x2|
|d3| |0 1 2||x3|

根据矩阵运算求逆矩阵
|x1| | 1/5   1/5  -1/5||d1|
|x2|=|-6/5   4/5   1/5||d2|
|x3| | 3/5  -2/5   2/5||d3|
*/

int qp(int a,int b){
    int ans=1;
    while(b>0){
        if(b&1){
            ans=ans*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int normalize(int x){
    return (x%mod+mod)%mod;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n;
    cin>>n;
    int a,b,c;
    int inv=qp(5,mod-2);
    cin>>a>>b>>c;
    while(n!=1){
        int a1=normalize((a+b-c)*inv);
        int b1=normalize((-6*a+4*b+c)*inv);
        int c1=normalize((3*a-2*b+2*c)*inv);
        a=a1;
        b=b1;
        c=c1;
        n--;
    }
    cout<<a<<" "<<b<<' '<<c<<endl;
	
}
