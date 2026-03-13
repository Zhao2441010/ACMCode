#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)
int a[9];

int cnt=0;
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    for(int i=1;i<=7;i++){
        cin>>a[i];
        if(a[i]!=1&&a[i]!=2&&a[i]!=3&&a[i]!=5&&a[i]!=6){
            cnt=-1;
        }
    }
    if(cnt==0){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}