#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
// #define endl "\n"
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 5e5+9;
/*
求[1,n][1,m]gcd(i,j)==1的对数

莫比乌斯函数性质 F(n)= (d|n){ u[d] } = n==1

也就是求[1,n][1,m]{ F(gcd(i,j)) }
也就是  [1,n][1,m](d|i)(d|j){ u[d] }

*/

int bl(int a,int b){
    int ans=0;
    for(int i=1;i<=a;i++){
        for(int j=1;j<=b;j++){
            if(gcd(i,j)==1)ans++;
        }
    }
    return ans;
}
bool is[N];
vector<int>pr;
int u[N];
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
int solve(){
    int n,m;
    cin>>n>>m;
    int ans=0;
    for(int i=1;i<=min(m,n);i++){
        int t1=m/i;
        int t2=n/i;
        ans=ans+u[i]*t1*t2;
    }
    return ans;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    T
}
