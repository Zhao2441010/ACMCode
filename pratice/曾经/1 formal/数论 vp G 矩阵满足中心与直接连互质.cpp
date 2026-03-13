#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
n和n+1一定互质
gcd(p,n*p+j)=gcd(p,j)

所以构造
1 2 3 4 5 6...
p+1
2p+1
...           (n-1)*p+n

*/
bool isprime(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            return 0;
        }
    }
    return 1;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    int p=n+1;
    while(!isprime(p)){
        p++;
    }
    for(int i=0;i<n;i++){
        for(int j=1;j<=n;j++){
            cout<<i*p+j<<" ";
        }cout<<endl;
    }
	
}
