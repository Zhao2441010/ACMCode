#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 2e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

const int mod=786433;

int a[N];

vector<int>vec[N];
int dep[N];
int jump[N][29];//2的次方级别
void pre(int n){
    for(int k=1;k<=20;k++){
        for(int i=1;i<=n;i++){
            if(jump[i][k-1]!=0){
                jump[i][k]=jump[jump[i][k-1]][k-1];
            }

        }
    }
}
int lca(int i,int j){
    if(dep[i]<dep[j])swap(i,j);

    for(int k=0;k<=20;k++){
        if((dep[i]-dep[j])&(1<<k)){
            i=jump[i][k];
        }
    }
    if(i==j)return i;
    for(int k=20;k>=0;k--){
        if(jump[i][k]!=jump[j][k]){
            i=jump[i][k];
            j=jump[j][k];

        }
    }
    return jump[i][0];
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<n;i++){
        int s,e;
        cin>>s>>e;
        vec[s].push_back(e);
        vec[e].push_back(s);
    }
    
    int mx_ind=1;
    int mx_val=0;
    for(int i=1;i<=n;i++){
        if(vec[i].size()>mx_val){
            mx_ind=i;
            mx_val=vec[i].size();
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
                jump[t][0]=now;
            // 2^0祖先
                q.push(t);
            }
        }
    }
    
    for(int i=1;i<=n;i++){
        for(int k=1;k<=18;k++){
            if(jump[i][k-1]!=0){
                jump[i][k]=jump[jump[i][k-1]][k-1];
            }
        }
    }
    int mx=0;
    
	
}
