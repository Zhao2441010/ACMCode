#include<iostream>
#include<vector>
using namespace std;
#define int long long
vector<int>a(1009,-1);
int solve(int n){
    int sum=1;
    if(n==1){
        if(a[n]==-1){
            a[n]=sum;
        }
        return a[n];
    }
    int k=n/2;
    while(k>0){
        if(a[k]==-1){
            a[k]=solve(k);
        }
        sum+=a[k];
        k--;
    }
    a[n]=sum;
    return a[n];
}
signed main(){
    int n;
    cin>>n;
    cout<<solve(n);
}