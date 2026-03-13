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
const int N= +9;

const int mod=1e9+7;

int usedsize = +2 ;

int base[N];

struct Matrix {
	long long c[101][101];
} A,I;
Matrix operator*(const Matrix &x,const Matrix &y) {
	Matrix a;
	for(int i=1; i<=usedsize; i++){
		for(int j=1; j<=usedsize; j++){
            a.c[i][j]=0;
        }
    }
	for(int i=1; i<=usedsize; i++){
        for(int j=1; j<=usedsize; j++){
            for(int k=1; k<=usedsize; k++) {
				a.c[i][j]+=x.c[i][k]*y.c[k][j]%mod;
				a.c[i][j]%=mod;
			}
        }
    }	
	return a;
}

Matrix qp(Matrix a,int b){
    Matrix ans;
    for(int i=1;i<=usedsize;i++){
        for(int j=1;j<=usedsize;j++){
            if(i==j)ans.c[i][j]=1;
            else ans.c[i][j]=0;
        }
    }

    while(b>0){
        if(b&1)ans=ans*a;
        a=a*a;
        b>>=1;
    }
    return ans;
}


void solve(){
    int n;
    cin>>n;

    //[fn,fn-1]=[f1,f0][A]^(n-1)
    //Sum  c[i][1]*base[usedsize-i]

    //[fn,fn-1]=[f2,f1][A]^(n-2)
    //Sum  c[i][1]*base[usedsize-i+1]
    Matrix a=qp(A,n-1);

    int ans=0;
    for(int i=1;i<=usedsize;i++){
        ans=(ans+a.c[i][1]*base[usedsize-i])%mod;
    }
    cout<<ans<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
    A.c[1][1]=A.c[1][2]=A.c[2][1]=1;
    cin>>base[0]>>base[1];

    T
	
}