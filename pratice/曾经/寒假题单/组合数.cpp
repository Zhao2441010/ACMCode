#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int NUM= 2e3+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
//杨辉三角从0开始n行m列表示cmn
//构建在第i层算下一层
//a[i+1][j+1]=a[i][j]+a[i][j+1]
int a[NUM][NUM];
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    for(int i=0;i<=2e3;i++){
        a[i][0]=1;
        a[i][i]=1;
        for(int j=0;j<=i;j++){
            a[i+1][j+1]=(a[i][j]+a[i][j+1]);
        }
    }
    for(int i=0;i<=10;i++){
        for(int j=0;j<=i;j++){
            cout<<a[i][j]<<vcx;
        }cout<<endl;
    }

}
