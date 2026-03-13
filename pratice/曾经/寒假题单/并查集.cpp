#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 2e5+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int a[NUM];
//储存根节点,根节点表示在哪个集合
int len[NUM];
//记录容量,减少高度实现快速find
void solve(){
	
}
int find(int x){
    if(x==a[x])return x;
    //已经是根节点
    else return a[x]=find(a[x]);
    //将非根节点更新为最后的根节点
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        a[i]=i;
        //初始化根节点从属
        len[i]=1;
    }
    int z,x,y;
    while(m--){
        cin>>z>>x>>y;
        int fx=find(x);
        int fy=find(y);
        switch (z)
        {
        case 1:
            if(fx!=fy){
                if(len[fx]==len[fy]){
                    a[fx]=fy;
                    len[fy]++;
                //相同,加到其一,被加的高度增加
                }else{
                //加到高的
                    if(len[fx]>len[fy]){
                        a[fy]=fx;
                    }else{
                        a[fx]=fy;
                    }
                }
            }
            break;
        case 2:
            if(fx==fy)cout<<"Y"<<endl;
            else cout<<"N"<<endl;
            break;
        default:
            break;
        }
    }
}
