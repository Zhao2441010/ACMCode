#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int bc[N];
bool is[N];
vector<int>prime;
vector<int>pr;

int l,r,p;

void shai(int n){
    for(int i=2;i<=n;i++){
        if(!is[i]){
            prime.push_back(i);
            if(i>=p)pr.push_back(i);
        }
        for(int j=0;j<prime.size()&&prime[j]*i<=n;j++){
            is[prime[j]*i]=1;
            if(i%prime[j]==0)break;
        }
    }
}
int find(int x){
    if(bc[x]==x)return x;
    else return bc[x]=find(bc[x]);
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    cin>>l>>r>>p;
    
    shai(r);
    
    for(int i=1;i<=1e5;i++){
        bc[i]=i;
    }

    for(auto t:pr){

        int fs=0;
        for(int i=t;i<=r;i+=t){
            if(i<l)continue;
            if(!fs)fs=i;
            if(find(i)!=find(fs)){
                bc[find(i)]=find(fs);
            }
        }
    }
    int ans=0;
    for(int i=l;i<=r;i++){
        if(i==bc[i])ans++;
    }

    cout<<ans<<endl;
}
