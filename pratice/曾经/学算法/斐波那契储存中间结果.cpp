#include<iostream>
#include<vector>
using namespace std;
vector<long long>a(10000,-1);
long long f(int n){
    if(n<1){
        if(a[n]==-1){
            a[n]=0;
        }
        return a[n];
    }else if(n<3){
        if(a[n]==-1){
            a[n]=1;
        }
        return a[n];
    }else{
        if(a[n]==-1){
            if(a[n-1]==-1||a[n-2]==-1){
                a[n-1]=f(n-1);
                a[n-2]=f(n-2);
            }
            a[n]=a[n-1]+a[n-2];
        }
        return a[n];
    }
}
int main(){
    int n=8000;
//    cin>>n;
    long long t=f(n);
    cout<<t;
}