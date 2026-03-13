#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 1e4+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
vector<vector<int>>vec(N);
int dep[N];
int jump[N][29];//2的次方级别
void dfs(int i,int parent){
    dep[i]=dep[parent]+1;
    //处理深度
    jump[i][0]=parent;
    //2^0级别祖先
    for(auto t:vec[i]){
        if(t!=parent)dfs(t,i);
    }
}
void pre(int n){
    for(int k=1;k<=20;k++){
        for(int i=1;i<=n;i++){
            if(jump[i][k-1]!=0){
                jump[i][k]=jump[jump[i][k-1]][k-1];
            }
            //其余全局变量自动为0
        }
    }
}
int lca(int i,int j){
    if(dep[i]<dep[j])swap(i,j);
    //i是深的
    for(int k=0;k<=20;k++){
        if((dep[i]-dep[j])&(1<<k)){
            //相差的深度是k的指数级
            i=jump[i][k];
            //调整同深度
            break;
        }
    }
    if(i==j)return i;//恰好是浅的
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
	int m;
    cin>>m;
	dfs(1,0);
    pre(1e4);
    while(m--){
        int i,j;
        cin>>i>>j;
        cout<<lca(i,j);
    }
}
