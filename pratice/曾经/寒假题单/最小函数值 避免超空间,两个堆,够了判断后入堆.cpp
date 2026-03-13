#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define M (int)1e4+9
using namespace std;
int a[M];
int b[M];
int c[M];
int f(int a,int b,int c,int x){
    return a*x*x+b*x+c;
}
priority_queue<int,vector<int>,less<int>> p;
priority_queue<int,vector<int>,greater<int>> q;
//空间会超,所以两个堆p记录最大值,q用于输出
signed main(){
    ios::sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i]>>c[i];
    }
    int ans,cnt=0;
    for(int j=1;j<=m;j++){
        for(int i=1;i<=n;i++){
            if(cnt<=m){
                ans=f(a[i],b[i],c[i],j);
                p.push(ans);//记录最大
                q.push(ans);//记录最小
                cnt++;
            }else{
                ans=f(a[i],b[i],c[i],j);
                if(ans>=p.top());
        //当已经有m个之后,判断是否小于p的最大
        //如果比p还大,不如
        //如果小,把p顶端删除,进入两个堆
                else{
                    p.pop();
                    p.push(ans);
                    q.push(ans);
                }
            }
            
        }
    }
    for(int i=0;i<m;i++){
        cout<<q.top()<<" ";
        q.pop();
    }
}
/*
int main()
    {
    //思路就是比较f1(1)与ft(1)
    //选了f1(1)后f++从而变成f1(2)和ft(1)比较
        int n,m,i,j,cmin,jmin;
        int A[10010], B[10010], C[10010];
        int F[10010];
        //f存储这个函数从1到i例如f(1)已经选了
        //再次比较是这个函数去=取2和其他函数比较
        cin>>n>>m;
        for(i=0;i<n;i++)
        {
            cin>>A[i]>>B[i]>>C[i];
            F[i]=1;
        }
        for(i=0;i<m;i++)
        {
            cmin=100000000;
            for(j=0;j<n;j++)
            {
                if(A[j]*F[j]*F[j]+B[j]*F[j]+C[j]<cmin)
                {
                    cmin=A[j]*F[j]*F[j]+B[j]*F[j]+C[j];
                    jmin=j;
                }
            }
            cout<<A[jmin]*F[jmin]*F[jmin]+B[jmin]*F[jmin]+C[jmin]<<' ';
            F[jmin]++;
//f[jmin]++之后比较这个函数值大一之后再去比较
        }
        return 0;
    }
*/