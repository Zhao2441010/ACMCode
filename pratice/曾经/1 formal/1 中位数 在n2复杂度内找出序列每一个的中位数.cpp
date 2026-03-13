#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 2e3+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//https://acm.hdu.edu.cn/contest/view-code?cid=1172&rid=22801
int a[N];
int pos[N];//排名为i的在a的pos[i]位置
int ran[N];//a[i]的排名是ran[i]
int l[N],r[N];//a[i]左右对应的pos
int lr[N][N];//区间[i,j]中位数是lr[i][j]
bool cmp(int i,int j){
    return a[i]<a[j];
}

void dfs(int s,int e,bool p,int mid){
    //   起点   终点  奇偶数  中位数排名指针
    
    //右边界移动
    if(s<=e){
        int t=ran[e];
        //当前右边界排名
        if(p){
            if(t<=mid)mid=r[mid];
            //当前右边界排名在中位数左
            //删除右边界,左侧数减少,指针右移
        }else {
            if(t>=mid)mid=l[mid];
            //当前右边界中位数右侧
            //删除右边界右侧少左移
        }
        int rt=r[l[t]];
        int lt=l[r[t]];
        r[l[t]]=r[t];
        l[r[t]]=l[t];
        lr[s][e-1]=a[pos[mid]];
        dfs(s,e-1,p^1,mid);
        r[l[t]]=rt;
        l[r[t]]=lt;
    }
}

void build(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pos[i]=i;
        l[i]=i-1;
        r[i]=i+1;
    }
    sort(pos+1,pos+1+n,cmp);
    //排名为i的在a的pos[i]位置
    for(int i=1;i<=n;i++){
        ran[pos[i]]=i;
        //ran是a[i]的排名
    }
    int now=(n+1)/2;
    //中位数的位置
    bool p;
    if(n&1)p=0;
    else p=1;
    lr[1][n]=a[pos[now]];
    dfs(1,n,p,now);
    for(int i=1;i<n;i++){
        int t=ran[i];
        if(p){
            if(t<=now)now=r[now];
        }else{
            if(t>=now)now=l[now];
        }
        r[l[t]]=r[t];
        l[r[t]]=l[t];
        p^=1;
        lr[i+1][n]=a[pos[now]];
        dfs(i+1,n,p,now);
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	
}
