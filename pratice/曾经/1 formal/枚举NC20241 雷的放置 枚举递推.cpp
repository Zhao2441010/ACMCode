#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N=1e5 +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
a[i]=f[i-1]+f[i]+f[i+1]
那么f[i+1]=a[i]-f[i-1]-f[i]
由递推公式和a[1]的情况来枚举

*/
int a[N],f[N];
int n;
int che(){
    for(int i=2;i<n;i++){
        int t=a[i]-f[i-1]-f[i];
        if(t<0||t>1)return 0;
        else f[i+1]=t;
    }
    if(f[n-1]+f[n]!=a[n]){
        return 0;
    }
    return 1;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    int ans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    if(a[1]>2||a[n]>2)cout<<0<<endl;
    if(a[1]==2){
        f[1]=f[2]=1;
        ans+=che();
    }
    if(a[1]==0){
        ans+=che();
    }
    if(a[1]==1){
        f[1]=1;
        ans+=che();
        memset(f,0,sizeof(f));
        f[1]=0;
        f[2]=1;
        ans+=che();
    }
    cout<<ans<<endl;
}
