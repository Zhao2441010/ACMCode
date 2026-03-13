#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= +9;
//1暑牛7 J
//file:///D:/my rubbish/sai/1 formal/1暑牛7解.pdf
//https://ac.nowcoder.com/acm/contest/108304

const int mod=998244353;

int qp(int a,int b){
    int ans=1;
    a=a%mod;
    while(b>0){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

int geta(int a1,int b1,int a2,int b2){
    if(b1>b2){
        swap(b1,b2);
        swap(a1,a2);
    }
    int e=gcd(a1,a2);

    if(e==1)return 1;
    return qp(e,b1)*geta(a1/e,b1,e,b2-b1)%mod;
}

void solve(){
    int a1,b1,a2,b2;
    cin>>a1>>b1>>a2>>b2;

    // gcd(a,b)=  p1^min(a1,b1) *p2^min(a2,b2)*p3...
    // gcd(a^n,b^m)=p1^mid(a1*n,b1*m) *p2(a2*n,b2*m)

    //思路1,TLE  O( T * N^0.25 )

    //时间复杂度在质因数分解找因数上面    
    
        //找出a,b的最大公约数
        //将公约数分解
        //对于每个质因子,取a,b之中的最大值
            // for(auto p:pp){
            //     ans=ans*qp(p,min(pr1[p]*b1,pr2[p]*b2))%mod;
            // }

    
    //思路2 递归分解
    //每次找出e=gcd(a1,a2)
    // a1=e*x  a2=e*y
    //提出e^min(b1,b2)
    //接下来求 gcd(x^b1,y^b2*e^(b2-min()))
    //因为gcd(x,y)=1
    //也就是求 gcd(x^b1,e^(b2-min()))

    //通过gcd每次找出所有可以计算质因子
    //减少找质因子的时间
    //并且通过gcd(x,y)=1优化为(a1/e,b1,e,b2-b1)

    cout<<geta(a1,b1,a2,b2)<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
