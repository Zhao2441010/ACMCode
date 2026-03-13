#include<iostream>
using namespace std;
long long b[100009];
int a[100009];
signed main(){
    int n,m;
    cin>>n;
    cin>>a[1];
    b[1]=a[1];
    for(int i=2;i<=n;i++){
        cin>>a[i];
        b[i]=a[i]+b[i-1];
    }
    cin>>m;
    int l,r;
    for(int i=0;i<m;i++){
        cin>>l>>r;
        cout<<b[r]-b[l-1]<<endl;
    }
}