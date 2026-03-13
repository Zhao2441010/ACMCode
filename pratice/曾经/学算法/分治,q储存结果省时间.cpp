#include<iostream>
#include<vector>
#define int long long
using namespace std;
vector<vector<int>>a(2009,vector<int>(2009,-1));
long long fen(int n,int m){
    if(n<1||m<1){
        if(a[n][m]==-1){
            a[n][m]=0;
        }
        return a[n][m];
    }if(n==1||m==1){
        if(a[n][m]==-1){
            a[n][m]=1;
        }
            return a[n][m];
    }if(n==m){
        if(a[n][m]==-1){
            if(a[n][m-1]==-1){
                a[n][m-1]=fen(n,m-1);
            }  
            a[n][m]=a[n][m-1]+1;    
        }
        return a[n][m];
    }if(n<m){
        if(a[n][n]==-1){
            a[n][n]=fen(n,n);
        }
        return a[n][n];
    }else{
        if(a[n][m]==-1){
            if(a[n-m][m]==-1){
                a[n-m][m]=fen(n-m,m);
            }if(a[n][m-1]==-1){
                a[n][m-1]=fen(n,m-1);
            }
            a[n][m]=a[n-m][m]+a[n][m-1];
        }
        return a[n][m];
    }
}
   
signed main(){
    int n=300,m=6;
    long long result=fen(n,m);
    cout<<result<<"\n";
}