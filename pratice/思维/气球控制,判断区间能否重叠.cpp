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
const int N= 1e5+9;
//https://atcoder.jp/contests/abc434/tasks/abc434_c

/*
    每次要达到的区间是 [mn,mx]
    上次可以到达的范围是[top,down]
    上次到这次的时间t=ti-t_i-1

    那么,新的可达范围是 [down-t,top+t]

    如果区间可重合 更新新的可达区间

    不断操作即可


*/


void solve(){
    int n,h;
    cin>>n>>h;

    bool can=1;

    int top=h,down=h;

    int pret=0;

    till(n){
        int t,mx,mn;
        cin>>t>>mn>>mx;
    //t是第t秒
    //飞行时间ti-t_i-1

        int bt=t;

        t-=pret;

        pret=bt;

        if(top+t<mn||down-t>mx){
    //区间没有重叠
            can=0;
        }
        else{
            top=min(mx,top+t);
            down=max(max(1ll,down-t),mn);
        }
        
    }

    if(can)cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T


}
