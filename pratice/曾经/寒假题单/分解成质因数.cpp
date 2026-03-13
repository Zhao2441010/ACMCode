#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 1e5+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
/*bitset<9599>b[N]*/
//第一轮,跑出来9592个素数
//bitset还是太大了而且无法处理8=2*2*2这种情况
vector<vector<int>>vec(N);
vector<int>pr;
int is[N];
void pre(){
    for(int i=2;i<=1e5;i++){
        if(!is[i])pr.push_back(i);
        for(int j=0;j<pr.size()&&i*pr[j]<=1e5;j++){
            is[i*pr[j]]=1;
            if(i%pr[j]==0)break;
        }
    }
}
void build(){
    for(int i=1;i<=1e5;i++){
        int now=i;
        for(int j=0;j<pr.size()&&pr[j]*pr[j]<=i;j++){
            while(now%pr[j]==0){
                now/=pr[j];
                vec[i].push_back(pr[j]);
            }
        }
        if(now>1)vec[i].push_back(now);
    }
}
void solve(){
    int n;
    cin>>n;
    for(auto t:vec[n])cout<<t<<" ";
    cout<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    build();
    T

}
