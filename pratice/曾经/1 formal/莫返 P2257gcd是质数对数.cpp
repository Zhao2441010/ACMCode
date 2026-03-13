#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 1e7+9;
//P2257
bool is[N];
set<int>pr;
int u[N];
int sum[N];

void pre(){
    u[1]=1;
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.insert(i);
            u[i]=-1;
        }
        for(auto t:pr){
            if(i*t>N)break;
            is[i*t]=1;
            if(i%t==0){
                u[i*t]=0;
                break;
            }else{
                u[i*t]=u[i]*u[t];
            }
        }
    }
    for(int i=1;i<N;i++){
        sum[i]=sum[i-1]+u[i];
    }
}

int gcdk(int n,int m){
    int l=1;
    int ans=0;
    while(l<=min(n,m)){
        int tm=m/l;
        int mr=m/tm;
        int tn=n/l;
        int nr=n/tn;
        ans=ans+tm*tn*(sum[min(nr,mr)]-sum[l-1]);
        l=min(nr,mr)+1;
    }
    return ans;
}

void solve(){
    int n,m;
    cin>>n>>m;

    int tar=min(n,m);
    int ans=0;

//TLE
//枚举质数 gcd==pr[j]

            // for(auto p:pr){
            //     if(p>tar)break;
            //     ans+=gcdk(n/p,m/p);
            // }

//容易发现,其实是原来的数对p*d

        // 原 对于质数p   n/p 的d

        // 改 对于p*d  n/p*d *u[p*d/p]
        //    对于p*d  n/p*d  u[p*d/(所有pr)]
        


    cout<<ans<<endl;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    T
	
}
