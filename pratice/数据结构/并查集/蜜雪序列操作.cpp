#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
// #define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= 3e5+9;
//https://acm.hdu.edu.cn/contest/problem?cid=1212&pid=1002
/*
题目每次对同数值元素操作,同时删除或修改,因此可以用并查集维护

数组元素 val  通过 mp 映射到同类元素的一个下标
    那么,a[i]存原始值
        mp[a[i]]存第一个下标 (必须是第一个来保证在一个集合)
        f[i]是a[i]对应的种类下标

    输入: mp[a[i]]映射第一个下标,f[i]=mp[a[i]]维护集合

    操作1: x不存在 x等于y  跳过
           y不存在
                y下标改为x的根下标   mp[y]=xx
                直接把根节点值换成y  a[xx]=y
                x映射悬空           mp[x]=0
                
           都存在
                合并,         uni(xx,yy)
                x映射悬空      mp[x]=0

    操作2: 等效于再输入一个,同时讨论映射是否存在

    操作3: a[xx]=0  mp[x]=0
        
*/

int a[N];
int f[N];
int mp[(int)1e7+9];

int fin(int x){
    if(f[x]==x)return x;
    f[x]=fin(f[x]);
    return f[x];
}

void uni(int a,int b){
    int aa=fin(a);
    int bb=fin(b);

    if(aa==bb)return ;

    f[aa]=f[bb];
    //把a加到b上
}


void solve(){
	int n;
    cin>>n;

    memset(mp,0,sizeof(mp));
//注意清理数组

    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(mp[a[i]]==0){
            mp[a[i]]=i;
        }
        f[i]=mp[a[i]];
    }

    int q;
    cin>>q;
    while(q--){
        int mood;
        cin>>mood;

        if(mood==1){
            int x,y;
            cin>>x>>y;

            if(x==y)continue;

            int xx=fin(mp[x]),yy=fin(mp[y]);

            if(xx==0)continue;

            if(yy==0){
                a[xx]=y;
                mp[y]=xx;
                mp[x]=0;
                continue;
            }

            mp[a[xx]]=0;

            uni(xx,yy);

        }else if(mood==2){
            int x;
            cin>>x;
            n++;
            a[n]=x;

            if(mp[a[n]]==0){
                mp[a[n]]=n;
            }
            f[n]=mp[a[n]];

        }else{
            int x;
            cin>>x;

            if(mp[x]==0)continue;

            int xx=fin(mp[x]);

            mp[x]=0;
            a[xx]=0;

        }


    }

    for(int i=1;i<=n;i++){
        int xx=fin(i);
        if(a[xx]==0)continue;
        cout<<a[xx]<<" ";

    }cout<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
