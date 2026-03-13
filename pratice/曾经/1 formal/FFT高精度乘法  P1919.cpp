#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 5e6+9;


//使用时注意ina,inb和对a,b的最高次幂的amx的初始化
const double Pi=acos(-1.0);

struct comple
{
    double x,y;
    comple (double xx=0,double yy=0){x=xx,y=yy;}
}a[N],b[N],c[N];
comple operator + (comple a,comple b){ return comple(a.x+b.x , a.y+b.y);}
comple operator - (comple a,comple b){ return comple(a.x-b.x , a.y-b.y);}
comple operator * (comple a,comple b){ return comple(a.x*b.x-a.y*b.y , a.x*b.y+a.y*b.x);}//不懂的看复数的运算那部分

int amx=0,bmx=0;
//从0到amx共amx+1项
int l=0,r[N];
int limit=1;
int ans[N];

void ina(){
    // cin>>amx;
    for(int i=0;i<=amx;i++){
        cin>>a[i].x;
    }
}
void inb(){
    // cin>>bmx;
    for(int i=0;i<=bmx;i++){
        cin>>b[i].x;
    }
}

void fft(comple*a,int type){
    //type  1 是fft
    //type -1 是逆fft

    for(int i=0;i<limit;i++){
        if(i<r[i])swap(a[i],a[r[i]]);
    }

    for(int mid=1;mid<limit;mid<<=1){
        comple wn(cos(Pi/mid),type*sin(Pi/mid));
        //单位根
        for(int ds=mid<<1,j=0;j<limit;j+=ds){
            comple w(1,0);
            for(int k=0;k<mid;k++,w=w*wn){
                //枚举左半边
                comple x=a[j+k],y=w*a[j+mid+k];
                //蝴蝶效应
                a[j+k]=x+y;
                a[j+mid+k]=x-y;
            }
        }
    }

}

void work(){
    while(limit<=amx+bmx){
        //多项式结果应该有0~amx+bmx共amx+bmx+1项
        limit<<=1;
        l++;
    }

    for(int i=0;i<limit;i++){
        r[i]=(r[i/2]/2|(i&1)<<(l-1));   
    }
    
    fft(a,1);
    fft(b,1);

    for(int i=0;i<=limit;i++){
        c[i]=a[i]*b[i];
    }

    fft(c,-1);

    //多项式最终的系数就是c[i].x/limit+0.5
    for(int i=0;i<=amx+bmx;i++){
        ans[i]=(int)(c[i].x/limit+0.5);
    }

}

void solve(){
//注意对ab的最高次amx初始化,数组a,b的初始化
    
    string A,B;
    cin>>A>>B;

    amx=A.size()-1;
    bmx=B.size()-1;

    for(int i=A.size()-1;i>=0;i--){
        a[i].x=A[i]-'0';
    }

    for(int i=B.size()-1;i>=0;i--){
        b[i].x=B[i]-'0';
    }



    limit=1;
    l=0;

    work();
    //最后答案在ans数组中

    for(int i=amx+bmx;i>0;i--){
        ans[i-1]+=ans[i]/10;
        ans[i]%=10;
    }
    
    for(int i=0;i<=amx+bmx;i++){
        cout<<ans[i];
    }cout<<endl;
    
}

signed main(){
	
	solve();
}
