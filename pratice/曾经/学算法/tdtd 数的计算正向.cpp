#include<iostream>
using namespace std;
int a[1009];
int b[1009];
signed main(){
    int n;
    cin>>n;
    a[1]=1;
    b[1]=1;
    for(int i=2;i<=n;i++){
        int k=i/2;
        a[i]=1+b[k];
        b[i]=a[i]+b[i-1];
//a[i]=1+对前i/2项求和
//b[i]储存前i项和,b[i]=a[i]+b[i-1]
    }
    cout<<a[n];
}