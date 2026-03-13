#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define pl, endl
#define vcx " "
const int N= 15+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
vector<vector<double>>ans(19,vector<double>(1<<16,2e9));
//ans[i][j]是选了i且已走过为j的结果
//此时i已经进入,i在i-1位
double x[19];
double y[19];
double s[19][19];
double distance(int a,int b){
    return sqrt((x[a]-x[b])*(x[a]-x[b])+(y[a]-y[b])*(y[a]-y[b]));
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    double res=2e9;
	for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
    }
    x[0]=y[0]=0;
    for(int i=0;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            s[i][j]=distance(i,j);
            s[j][i]=s[i][j];
        }
    }
    
    for(int i=1;i<=n;i++){
        ans[i][1<<(i-1)]=s[0][i];
        //初始化直达,为0到i
    }
    for(int k=1;k<(1<<n);k++){
    //所有进制状态
        for(int i=1;i<=n;i++){
        //中转站
            if((k&(1<<(i-1)))==0)continue;
//这里注意括号
//否则会是k&(==0)导致出错
            //没有经过i,无法以i中转
            for(int j=1;j<=n;j++){
                if(i==j)continue;
                //重复走
                if((k&(1<<(j-1)))==0)continue;
                //没有经过j
                ans[i][k]=min(ans[i][k],ans[j][k-(1<<(i-1))]+s[i][j]);
            }
        }
    }
    for(int i=1;i<=n;i++){
        res=min(res,ans[i][(1<<n)-1]);
    }
    printf("%.2f\n",res);
}
