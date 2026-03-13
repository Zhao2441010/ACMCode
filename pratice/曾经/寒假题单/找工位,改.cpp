#include<bits/stdc++.h>
using namespace std;
/*
abs函数,绝对值
直接记录有人的x和y然后对每个位置去判断
因为要保证行号最小
所以按照行->列的顺序即可
按照行->列,由行号小到行号大列小到大.
可以直接保证x是最小的同时y最小
如果是列->行 则是保证列号小的优先
*/
int x[109];
int y[109];
int ma[109][109];
signed main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int n,m,k;
    cin>>n>>m>>k;
    for(int i=1;i<=k;i++){
        cin>>x[i]>>y[i];
        ma[x[i]][y[i]]=1;
    }
    int mx=-1,ex,ey;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(ma[i][j]==1)continue;
            int mind=INT_MAX;
            for(int p=1;p<=k;p++){
                mind=min(mind,abs(i-x[p])+abs(j-y[p]));
            //找到这个位置中距离最近的
            }
            if(mx<mind){
                    mx=mind;
                    ex=i;
                    ey=j;
                }
        }
    }
    cout<<mx<<"\n"<<ex<<" "<<ey;
}