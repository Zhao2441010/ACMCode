#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 200+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int n,m;
int p[N];
int v[N];
double res[N];

bool che(double x){
    for(int i=1;i<=n;i++){
        res[i]=1.0*v[i]-x*p[i];
    }
    sort(res+1,res+1+n,greater<double>());
    double ans=0;
    for(int i=1;i<=m;i++){
        ans=ans+res[i];
    }
    return ans>0;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }
    for(int i=1;i<=n;i++){
        cin>>p[i];
    }

    double l=0,r=1e3+9;
    while(r-l>=1e-6){
        double mid=(l+r)/2;
        if(che(mid)) l=mid;
        else  r=mid;
    }
    cout<<fixed<<setprecision(3)<<l<<endl;
}
