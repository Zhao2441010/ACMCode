#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define pl, endl
#define vcx " "
const int N= 40+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int f[N][N][N][N];
int num[359];
int g[5];
int n,m,x;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>num[i];
    }
    f[0][0][0][0]=num[1];
    while(m--){
        cin>>x;
        g[x]++;
    }
    for(int a=0;a<=g[1];a++)
        for(int b=0;b<=g[2];b++)
            for(int c=0;c<=g[3];c++)
                for(int d=0;d<=g[4];d++)
                {
                    int r=1+a+b*2+c*3+d*4;
                    if(a!=0)	f[a][b][c][d]=max(f[a][b][c][d],f[a-1][b][c][d]+num[r]);
                    if(b!=0)    f[a][b][c][d]=max(f[a][b][c][d],f[a][b-1][c][d]+num[r]);
                    if(c!=0)    f[a][b][c][d]=max(f[a][b][c][d],f[a][b][c-1][d]+num[r]);
                    if(d!=0)	f[a][b][c][d]=max(f[a][b][c][d],f[a][b][c][d-1]+num[r]);
                }	
    cout<<f[g[1]][g[2]][g[3]][g[4]];
}
