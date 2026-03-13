#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)5e5+9
int N;
int a[NUM];


signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>N;
    for(int i=1;i<=N;i++){
        cin>>a[i];
    }
    sort(a+1,a+1+N);
    if(N==1){
        cout<<a[N]-1;
    }else{
            cout<<a[N/2+1]-1;
    }
}