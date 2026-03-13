#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e3+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

int a[N][N];
int b[N];

void show(){
    for(int i=1;i<=20;i++){
        for(int j=1;j<=20;j++){
            cout<<a[i][j]<<" ";
        }cout<<endl;
    }
    // cout<<endl;
    // for(int i=1;i<=20;i++)cout<<b[i]<<" ";
    // cout<<endl;
}
void add(){
    for(int i=1;i<=20;i++){
        b[i]+=b[i-1];
        for(int j=1;j<=20;j++){
            a[i][j]+=a[i][j-1]+a[i-1][j]-a[i-1][j-1];
        }
    }
}
void solve(){
    int x,y,nx,ny,val;
//下标x到dx区间全部变化val
    cin>>x>>y>>nx>>ny>>val;

    b[x]+=val;
    b[nx+1]-=val;

    a[x][y]+=val;
    a[nx+1][y]-=val;
    a[x][ny+1]-=val;
    // a[nx+1][ny+1]+=val;
    
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	// T
    int x,y,nx,ny,val;
    x=1,y=1,nx=2,ny=3,val=5;

    b[x]+=val;
    b[nx+1]-=val;

    a[x][y]+=val;
    a[nx+1][y]-=val;
    a[x][ny+1]-=val;
    a[nx+1][ny+1]+=val;

    add();
	show();
}
