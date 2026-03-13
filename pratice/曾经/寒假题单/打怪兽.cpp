#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 1e5+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
/*
物理总伤害是(1<<n)-1
*/
vector<int>vec;
unordered_map<int,int>hx;
bool is[N];
void pre(){
    for(int i=2;i<=1e5;i++){
        if(!is[i])vec.push_back(i);
        for(int j=1;j<vec.size()&&i*vec[j]<=1e5;j++){
            is[i*vec[j]]=1;
            if(i%vec[j]==0)break;
        }
    }
}
int find(int x){
    int l=0,r=vec.size()-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(vec[mid]<=x)l=mid+1;
        else r=mid-1;
    }
    return r;//存在恰好是,没有就是小
}
set<int>s;
void solve(){
    int n;
    cin>>n;
    int t=find(n);
    int p=1;
    int ans=1e5;
    for(int i=t;i>=0;i--){
        if(s.find(n-vec[i])!=s.end()){
            ans=min(hx[n-vec[i]]+1,ans);
        }
    }
    if(ans==1e5)cout<<-1<<endl;
    else cout<<ans<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int i=1;
    vec.push_back(0);
    s.insert(0);
    pre();
    while(1){
        if((1<<i)-1>1e5)break;
        hx[(1<<i)-1]=i;
        s.insert((1<<i)-1);
        i++;
    }
    T
    
}