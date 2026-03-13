#include<iostream>
using namespace std;
int a[1009][1009];
signed main(){
    int n,m;
    cin>>n>>m;
    int x1,y1;
    int x2,y2;
    for(int i=0;i<m;i++){
        cin>>x1>>y1>>x2>>y2;
        for(int p=x1;p<=x2;p++){
            for(int q=y1;q<=y2;q++){
                a[p][q]++;
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<"\n";
    }
}