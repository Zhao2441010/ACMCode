#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int a0,a1,b0,b1;

bool che(int x){
    return (gcd(a0,x)==a1&&lcm(x,b0)==b1);
}

void solve(){
    
    cin>>a0>>a1>>b0>>b1;
    int ans=0;
    
    for(int i=1;i<=sqrt(b1);i++){
        
        if(b1%i!=0)continue;
        int a=b1/i;
        if(che(i))ans++;
        if(a!=i&&che(a))ans++;
        

    }

    
    cout<<ans<<endl;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
