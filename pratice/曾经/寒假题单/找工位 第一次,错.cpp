#include<iostream>
using namespace std;
int map[102][102];
int dire[8][2]{0,1, 1,1, 1,0, 1,-1, 0,-1, -1,-1, -1,0, -1,1};
int f(int a){
    if(a<0)return -a;
    return a;
}
signed main(){
    int max=0,mx,my;//最终结果
    int n,m,k;
    cin>>n>>m>>k;
    for(int i=0;i<k;i++){
        int x,y;
        cin>>x>>y;
        map[x][y]=1;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            int pan=0;//判断是否找到当前位置距离最近
            int min=m+n,minx,miny;
            if(map[i][j]==1)continue;
            for(int k=1;k<m||k<n;k++){
                for(int d=0;d<8;d++){
                    int x=i+dire[d][0]*k;
                    int y=j+dire[d][1]*k;
                    if(x<=100&&x>=1&&y>=1&&y<=100){
                        if(map[x][y]==1){
                            pan=1;
                            int l=f(x-i)+f(y-j);
                            if(l<min){
                                min=l;
                                minx=i;
                                miny=j;
                            }
                        }
                    }
                }
                if(pan==1)break;
            }
            if(min>max){
                max=min;
                mx=minx;
                my=miny;
            }
 /*           else if(min==max){
                if(mx==minx){
                    if(miny<my){
                        my=miny;
                        mx=minx;
                    }
                }
                else if(minx<mx){
                    mx=minx;
                    my=miny;
                }
            }*/
        }
    }
    cout<<max<<endl;
    cout<<mx<<" "<<my;
}