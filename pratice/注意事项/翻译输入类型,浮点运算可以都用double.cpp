#include<bits/stdc++.h>
using namespace std;
// #define int long long
#define endl '\n'

//https://codeforces.com/gym/105911/problem/F


void solve() {

    int n,k;
    cin>>n>>k;

    double p,L,R;

    vector<double> r(n+1);
    vector<double> c(n+1);

    cin>>r[0]>>c[0]>>p>>L>>R;

    for (int i=1;i<=k;i++) {
        int d;
        double v;
        cin>>d>>v;

        r[d]=v;

    }

    for (int i=1;i<=n;i++) {
        if (r[i]<=1e-6)r[i]=L;
    }

    for (int i=1;i<=n;i++) {
        c[i]=p*c[i-1]+(1-p)*r[i-1];
    }

    double sum=0;

    for (int i=1;i<=n;i++) {
        sum=sum+c[i]-r[i];
    }

    cout<<fixed<<setprecision(10)<<sum<<endl;

}


signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin>>T;
    while (T--) {
        solve();
    }
}