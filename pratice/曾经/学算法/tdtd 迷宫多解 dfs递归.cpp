#include<iostream>
using namespace std;

int map[7][7];
int path[7][7];
int c,k;
int num=0;
int a[4][2]={0,1,1,0,0,-1,-1,0};
int sx,sy,ex,ey;
void dfs(int x,int y){
    if(map[x][y]==1||path[x][y]==1){
        return ;
    }
    if(x==ex&&y==ey){
        num++;
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            cout<<path[i][j]<<" ";
        }cout<<endl;
    }cout<<endl;

        return ;
    }
    path[x][y]=1;
    for(int i=0;i<4;i++){
        dfs(x+a[i][0],y+a[i][1]);
    }
    path[x][y]=0;
}
signed main(){
    int t;
    cin>>c>>k>>t;
    cin>>sx>>sy>>ex>>ey;
    for(int i=0;i<t;i++){
        int x,y;
        cin>>x>>y;
        map[x][y]=1;
    }
    for(int i=0;i<=c+1;i++){
        map[0][i]=1;
        map[k+1][i]=1;
    }for(int i=0;i<=k+1;i++){
        map[i][0]=1;
        map[i][1+c]=1;
    }

    dfs(sx,sy);
    cout<<num;
}