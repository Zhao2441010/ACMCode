#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N=1e4 +9;
const int mod=1e3+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int c[N][N];
int a[N][N];
int j[N];
void pre(){
    j[0]=j[1]=1;
    for(int i=2;i<=1e4;i++){
        j[i]=(j[i-1]*(i)%mod)%mod;
    }
    for(int i=0;i<=1e4;i++){
        c[i][i]=c[i][0]=1;
        for(int j=1;j<i;j++){
           c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod; 
        }
    }
    for(int i=0;i<=1e4;i++){
        for(int k=0;k<=i;k++){
            a[i][k]=(c[i][k]*j[k])%mod;
        }
    }
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    for(int i=0;i<=10;i++){
        for(int j=0;j<=i;j++){
            cout<<c[i][j]<<" ";
        }cout<<endl;
    }
    for(int i=0;i<=10;i++){
        for(int j=0;j<=i;j++){
            cout<<a[i][j]<<" ";
        }cout<<endl;
    }
}
