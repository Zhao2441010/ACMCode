#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 100+9;

double a[N][N];
// a1x1+a2x2+...+anxn=b1
//消元后
// a1'=b1',a2'=b2'...an'=bn'

const double esp=1e-7;
double dabs(double a){return (a<0)?-a:a;}

pair<int,int> work(int n,int m){

    int ranka=0,rankb=0;

    int col=1;

    for(int row=1;row<=n;row++){
        int maxr=row;
        for(int i=row+1;i<=n;i++){
            if(dabs(a[i][col])>dabs(a[maxr][col]))maxr=i;
        }

        if(dabs(a[maxr][col])<esp){
            col++;
            if(col>m)break;
            row--;
            continue;
        }

        ranka++;

        if(maxr!=row){
            swap(a[row],a[maxr]);
        }

        double div=a[row][col];
        for(int j=col;j<=m;j++){
            a[row][j]/=div;
        }

        for(int i=1;i<=n;i++){
            if(i==row)continue;
            double tmp=a[i][col];
            for(int j=col;j<=m;j++){
                a[i][j]-=tmp*a[row][j];
            }
        }

        col++;
        if(col>m)break;
    }

    rankb=ranka;
    for(int i=ranka+1;i<=n;i++){
        if(dabs(a[i][m])>esp)rankb++;
    }

    //系数矩阵是单位矩阵
    return {ranka,rankb};

}



signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1;j++){
            cin>>a[i][j];
        }
    }

    auto [rank,rankb]=work(n,n+1);
    if(rank<rankb){
        cout<<"No Solution"<<endl;
    }
    else if(rank<n){
        cout<<"Many Solution"<<endl;
    }else{  
        for(int i=1;i<=n;i++){
            cout<<fixed<<setprecision(2)<<a[i][n+1]<<endl;
        }
    }
}
