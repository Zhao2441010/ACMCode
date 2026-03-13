#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
// #define endl "\n"
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 5e4+9;

/*
求[a,b][c,d] gcd(i,j)==k

容斥定理
[1,b][1,d]-[1,b][1,c-1]-[1,a-1][1,d]+[1,a-1][1,c-1]



*/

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

int get(int n,int m,int k){
    // int n,m,k;
    // cin>>n>>m>>k;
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
        ans=ans+(uo[r]-uo[l-1])*tn*tm;
        l=r+1;
    }
    return ans;
    // cout<<ans<<endl;
}
void solve(){
    int xl,xr,yl,yr,k;
    cin>>xl>>xr>>yl>>yr>>k;

    cout<<get(xr,yr,k)+get(xl-1,yl-1,k)-get(xl-1,yr,k)-get(xr,yl-1,k)<<endl;
    
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    
    for(int i=1;i<N;i++){
        uo[i]=uo[i-1]+u[i];
    }

    T
}
