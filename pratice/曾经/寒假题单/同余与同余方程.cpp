#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int p=10;
bool check(int a,int b){
    if((a-b)%p==0)return 1;
    return 0;
}
//       判断同余
//a三b(mod n):  a%n==b%n <->(a-b)%n==0
//          a=k1n+t b=kn2+t a-b=k3n 
//              a=b+kn

/*  ax三b(mod p)
    步骤
    找出d=gcd(a,p)
    同除 a/dx三b/d (mod p/d)//最大公约数变为1,唯一解
    a/d*x=b/d+t*p/d
    x=特解+k(p/d)
*/
//        转换
    
    //    ax三b (mod m)
    //      ax+m(-y)=b
    int a,b,m,x,y;
    int exgcd(int a,int m,int&x,int &y){
        if(!m){
            x=1,y=0;
            return a;
        }
        int d=exgcd(m,a%m,y,x);
        y-=(a/m)*x;
        //y-=(a/m)*x;
        return d;
    }
    
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    //  ax三b(mod m)
        cin>>a>>b>>m;
        int d=exgcd(a,m,x,y);
                //a和m公约数
        x=x*(b/d);
        //特解是b/d *x
        cout<<x<<endl;
        while(x<0){
            x+=m/d;
        }
        //通解是x0+k(m/d)
        cout<<x<<endl;
}
/*推导
同余方程 ax三b(mod m)  ax%m==b%m
        解方程x       (ax-b)%m==0   ax-b=ym
                    ax+my==b 根据裴蜀定理 b应该是kgcd(a,m)
        有解条件       b % gcd(a,m)==0
                          最大公约数d也是b的因数
                      m=d*m` a=d*a` b=d*b`
                d*a`x三d*b`(mod d*m`)
            可以同时消去d
        可转换为(a/d)*x三(b/d)(mod m/d)
            
        (a/d)*x==(b/d)+km/d  的x都是解
*/