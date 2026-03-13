#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
// #define endl "\n"
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 5e4+9;
/*
求[1,n][1,m]gcd(i,j)==k的对数
转化成求[1,n/k][1,m/k]gcd(i,j)==1 

将n/=k,m/=k
再次计算即可

*/

// int get(){
//     int n,m,k;
//     cin>>n>>m>>k;
//     n/=k;
//     m/=k;
//     int ans=0;
//     for(int i=1;i<=min(m,n);i++){
//         int t1=m/i;
//         int t2=n/i;
//         ans=ans+u[i]*t1*t2;
//     }
//     cout<<ans<<endl;
//     return ans;
// }

bool is[N];
vector<int>pr;
int u[N];
int uo[N];
void pre(){
    u[1]=1;
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.push_back(i);
            u[i]=-1;
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            is[i*pr[j]]=1;
            if(i%pr[j]==0){
                u[i*pr[j]]=0;
                break;
            }else{
                u[i*pr[j]]=u[i]*-1;
            }
        }
    }
}

void solve(){
    int n,m,k;
    cin>>n>>m>>k;
    n/=k;
    m/=k;
    int ans=0;
    int l=1;
    while(l<=min(n,m)){
        int tn=n/l;
        int tm=m/l;
        int rn=n/tn;
        int rm=m/tm;
        int r=min(rn,rm);
        //取交集  避免出错
        ans=ans+(uo[r]-uo[l-1])*tn*tm;
        l=r+1;
    }
    
    cout<<ans<<endl;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    
    for(int i=1;i<N;i++){
        uo[i]=uo[i-1]+u[i];
    }

    T
}
