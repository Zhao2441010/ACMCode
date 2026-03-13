#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
const int N= 1e5+9;



vector<int>vec[N];
int dep[N];
int st[N][19];

int lca(int i,int j){
    if(dep[i]<dep[j])swap(i,j);
    for(int k=0;k<=18;k++){
        if((dep[i]-dep[j])&(1<<k)){
            i=st[i][k];
        }
    }
    if(i==j)return i;
    for(int k=18;k>=0;k--){
        if(st[i][k]!=st[j][k]){
            i=st[i][k];
            j=st[j][k];
        }
    }
    return st[i][0];
}

signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int n,m;
    cin>>n>>m;
    for(int i=1;i<n;i++){
        int s,e;
        cin>>s>>e;
        vec[s].push_back(e);
    }
    
    int mx_val=0;
    int mx_ind=0;
    for(int i=1;i<=n;i++){
        if(vec[i].size()>mx_val){
            mx_val=vec[i].size();
            mx_ind=i;
        }
    }

    queue<int>q;
    q.push(mx_ind);
    dep[mx_ind]=1;
    while(q.size()){
        int size=q.size();
        while(size--){
            auto now=q.front();
            q.pop();
            for(auto t:vec[now]){
                dep[t]=dep[now]+1;
            // 深度
                st[t][0]=now;
            // 2^0祖先
                q.push(t);
            }
        }
    }
    
    for(int i=1;i<=n;i++){
        for(int k=1;k<=18;k++){
            if(st[i][k-1]!=0){
                st[i][k]=st[st[i][k-1]][k-1];
            }
        }
    }
    int mx=0;

    while(m--){
        int l,r;
        cin>>l>>r;
        int t=dep[l]+dep[r]-2*dep[lca(l,r)];
        // cout<<t<<endl;
        if(t&1)t=t/2+1;
        else t=t/2;
        mx=max(mx,t);
    }
    cout<<mx<<endl;

}