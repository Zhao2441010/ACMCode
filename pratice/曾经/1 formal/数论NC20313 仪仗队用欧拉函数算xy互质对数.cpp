#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 4e4+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
领队只能看到坐标x,y互质的点

*/

int phi[N];
void get_phi(int n) {
    phi[1] = 1;
    for(int i = 2; i <= n; i++) if(!phi[i]) {
        for(int j = i; j <= n; j += i) {
            if(!phi[j]) phi[j] = j;
            phi[j] = phi[j] / i * (i-1);
        }
    }
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;

    get_phi(n);
    int ans=0;
    for(int i=1;i<=n-1;i++){
        ans+=phi[i];
    }
    
	cout<<2*ans+1<<endl;
}
