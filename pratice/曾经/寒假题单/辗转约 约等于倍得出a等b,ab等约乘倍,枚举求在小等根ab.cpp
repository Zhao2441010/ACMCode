#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ensl "\n"
#define NUM (int)
int yue(int a,int b){
    while(b!=0){
        int t;
        t=a;
        a=b;
        b=t%b;
    }return a;
}
int bei(int a,int b){
    return abs(a*b)/yue(a,b);
}
int x,y;
int ans=0;

signed main(){
ios::sync_with_stdio(false);
    cin>>x>>y;
    //如果x0=y0;最大公约数等于最小公倍数
    //a*b=x0*y0;
    //最大公约数等于最小公倍数,说明a=b
    if(x==y){
        cout<<1;return 0;
    }
    else{//p,q必然在x0到y0区间内且一个大一个小
        for(int i=x;i<=y;i++){
//其中一个是i,i*另一个=x*y
            int j=x*y/i;
            if(yue(i,j)==x&&bei(i,j)==y)ans++;

        }

    }
    cout<<ans;
}