#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

bool isprime(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0)return false;
    }
    return 1;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,k;
    cin>>n>>k;
    
/*
如果k+1是素数
    1 没有合数,也就是n+1<2k+2-->全部互质一次解决
    2 有合数, 那么第一次把所有非合数告知1次,
              根据定理,在k+1与2k+2一定有一个素数
              那么这个素数去解决第一次的合数 2次
不是素数k+1>4
    将k+1视p或者2p第一天一定可以告知一个素数
                 第二天素数告知



*/

    if(isprime(k+1)){
        if((n+1)/(k+1)==1)cout<<1<<endl;
        else cout<<2<<endl;
    }else{
        cout<<2<<endl;
    }
	
}