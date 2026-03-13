#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 3e5+10+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

int fb[69];
set<int>s;
unordered_map<int,int>hx;
//59 就大于1e12了

int level(int x){
    auto it=s.lower_bound(x);
    // it是大于等于的,也就是它所属的这一层
    return hx[*it];
}
int parent(int x){
    if(x==1)return 1;
    int t=x-fb[level(x)-1];
    return t;
    
}

void pre(){
    fb[0]=fb[1]=1;
    s.insert(1);
    hx[1]=1;
    for(int i=2;i<=60;i++){
        fb[i]=fb[i-1]+fb[i-2];
        s.insert(fb[i]);
        hx[fb[i]]=i;
    }
    // cout<<fb[59]<<endl;
    // cout<<(int)1e12;
}
void solve(){
    int l,r;
    cin>>l>>r;
    set<int>zl;
    while(l!=1){
        zl.insert(l);
        l=parent(l);
    }//复杂度最大60
    zl.insert(l);
    while(r!=1){
        if(zl.find(r)!=zl.end()){
            cout<<r<<endl;
            return ;
        }else{
            r=parent(r);
        }
    }
    cout<<1<<endl;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    T
	
}
