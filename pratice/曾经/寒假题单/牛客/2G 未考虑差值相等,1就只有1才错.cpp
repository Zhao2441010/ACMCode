#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)
int n,m;

void solve(){
    cin>>n>>m;
    int cnt=1;
    if(m>=n||m==1){//特殊情况,只能一次
       cout<<1<<endl;
        return;
    }
    int bg=m;
    while(bg<n){
        bg=bg*m;
        cnt++;
    }//得到大于等于
    if(bg==n)cout<<cnt<<endl;
    else if(bg-n>=n-bg/m){
        //没有考虑差值相等情况
        //相差相等时,选最小的也就是-1;
        cout<<cnt-1<<endl;
    }else{
        cout<<cnt<<endl;
    }
}
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
int t;
cin>>t;
while(t--){
    solve();
}
    
}