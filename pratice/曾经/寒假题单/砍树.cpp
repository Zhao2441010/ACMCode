#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
int a[(int)1e6+9];
int n,m;
bool check(int t){
    int sum=0;
    for(int i=0;i<n;i++){
        if(a[i]>t)sum+=a[i]-t;
    }
    return sum>=m;
//注意要判断的是什么,大于还是等于也可以
}
signed main(){
    ios::sync_with_stdio(false);   
    cin>>n>>m;
    for(int i=0;i<n;i++){//n颗树
        cin>>a[i];
    }
    int l=1,r=1e9,mid;
    while(l<=r){
        mid=l+(r-l)/2;
        if(check(mid))l=mid+1;
        else r=mid-1;
    }
    //恰好是就mid
    //大于就l,小于所求就r
    cout<<l<<" "<<mid<<" "<<r<<endl;
    if(check(mid))cout<<mid;
    else cout<<mid-1;
    //可以通过再次判断决定选哪个
}