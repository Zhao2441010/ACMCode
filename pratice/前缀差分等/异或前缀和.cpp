#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N=2e5+9;

int a[N];


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int n;
    cin>>n;

    unordered_map<int,int>hx;

    int sum=0;
    hx[0]++;

    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum=sum^a[i];

        hx[sum]++;

    }


    int tot=0;
    for(auto[kind,num]:hx){
        if(num>1)tot=tot+num*(num-1)/2;
        //组合数去计算
    }
    
    cout<<tot<<endl;
}