#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int NUM=	;

/*
(A+B)modb=(Amodb+Bmodb)modb
(A×B)modb=((Amodb)×(Bmodb))modb
实际只需要任何一次运算结果取模
快速幂:b==0 1 b==1 a
    b&1 ans=ans*a%mod
        a=a*a%mod
    return ans(此时ans是已经取余过的来自b&1)
    满足都是取余相乘再取余
*/

int p=1;
int ksm(int a,int b){
    if(b==0)return 1;
    if(b==1)return a;
    int res=1;
    while(b>0){
        if(b&1){
            res=res*a%p;
        }
        a=a*a%p;
        b=b>>1;
    }
    return res;
}
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int a,b;
    cin>>a>>b>>p;
    int s=ksm(a,b);
    cout<<a<<"^"<<b<<" mod "<<p<<"="<<s<<endl;
    
}
