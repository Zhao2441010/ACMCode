#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
// #define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= +9;

//https://qoj.ac/contest/2641/problem/14952/statement/zh_cn


int a[N],b[N];
int zz[N];
int n=8;
int id;
double tans;

int node[19];
//node[i]存储的是节点i的队伍是第几队
double p[19];


void dfs(int now){

    if(now==0){
        double nans=1.0;
        for(int i=1;i<8;i++){

            nans=nans*p[i];
        }
        tans+=nans;

        return ;
//递归出口必须return
    }

    int ls=node[2*now];
    int rs=node[2*now+1];

    int lszz=zz[ls];
    int rszz=zz[rs];

    if(ls==1||rs==1){

        //剪枝,只保留1队必胜的情况

        if(ls==1){

            node[now]=ls;
//设置节点
//计算概率
            if(lszz>rszz){
                p[now]=1.0*b[ls]/(a[rs]+b[ls]);
            }else{
                p[now]=1.0*a[ls]/(a[ls]+b[rs]);
            }
        }else{

            node[now]=rs;
//设置节点
            if(lszz>rszz){
                p[now]=1.0*a[rs]/(a[rs]+b[ls]);
            }else{
                p[now]=1.0*b[rs]/(a[ls]+b[rs]);
            }
        }

        dfs(now-1);
    }

    else{
        node[now]=ls;
        if(lszz>rszz){
            p[now]=1.0*b[ls]/(a[rs]+b[ls]);
        }else{
            p[now]=1.0*a[ls]/(a[ls]+b[rs]);
        }
        dfs(now-1);
        node[now]=rs;
        if(lszz>rszz){
            p[now]=1.0*a[rs]/(a[rs]+b[ls]);
        }else{
            p[now]=1.0*b[rs]/(a[ls]+b[rs]);
        }
        dfs(now-1);
    }

}

void solve(){
	for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        // a[i]=b[i]=1;
    }

    for(int i=1;i<=n;i++){
        node[i+7]=i;
    }

    double mx=0;

    do{
        
        tans=0;

        for(int i=1;i<=7;i++){
            node[i]=0;
        }

        for(int i=1;i<=n;i++){
            zz[node[i+7]]=i;
        }

        dfs(7);

        mx=max(tans,mx);

// for(int i=1;i<=n;i++){
//     cout<<node[i+7]<<" ";
// }cout<<endl



    }while(next_permutation(node+8,node+8+8));


    cout<<fixed<<setprecision(12)<<mx<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	//T
	solve();
	
}
