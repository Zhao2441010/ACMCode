#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 20+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int a[N];
int numl[N];
int numr[N];
int numf0=0;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;

    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i])numf0++;
    }

    for(int i=0;i<n;i++){
        if(a[i]==0)continue;
        int num=1;
        while(a[(i-num+n)%n]!=0)num++;
        numl[i]=num-1;
        num=1;
        while(a[(i+num+n)%n]!=0)num++;
        numr[i]=num;
    }
    bool p=1;
	for(int i=0;i<n;i++){
        if(a[i]==0)continue;
        // cout<<numl[i]<<" "<<numr[i]<<endl;
        if((numl[i]%2==0)&&(numr[i]%2==0)){
            p=0;
            break;
        }
    }
    if(p&&numf0)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}
