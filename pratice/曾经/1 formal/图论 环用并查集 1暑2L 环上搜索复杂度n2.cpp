#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 5e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//https://ac.nowcoder.com/acm/contest/108299/L
const int mod=998244353;
int a[N];
int num1,numj,numo;
int fa[N];
int sz[N];

int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

int find(int x){
    if(x==fa[x])return x;
    return fa[x]=find(fa[x]);
}

void uni(int a,int b){
    int aa=find(a);
    int bb=find(b);
    if(aa==bb)return;
    fa[aa]=bb;
    sz[bb]+=sz[aa];
}

void solve(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        fa[i]=i;
        sz[i]=1;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        uni(i,a[i]);
    }

//以下是具体解决方案
//与本题无关

    // for(int i=1;i<=n;i++){
    //     if(find(i)==i){
            
    //     }
    // }
    

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T
     
}