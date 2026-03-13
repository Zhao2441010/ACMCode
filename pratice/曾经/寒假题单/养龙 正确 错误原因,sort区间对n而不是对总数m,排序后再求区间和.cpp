#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
int a[1000009];
int b[1000009];
int c[1000009];
int sum[1000009];
signed main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int m,n;
        cin>>m>>n;
        int cnt=-1;
        for(int i=0;i<m;i++){
            cin>>a[i];
        }//铺子 价格
        for(int i=0;i<n;i++){
            cin>>b[i];
        }//份数
        for(int i=0;i<n;i++){
            cin>>c[i];
        }//种类
        sort(a,a+m);
        //错误原因,有效区间是m 但是我写的n
        sum[0]=a[0];
        for(int i=1;i<m;i++){
            sum[i]=a[i]+sum[i-1];
        }
        //存储和避免超时
        int x;
        cin>>x;
        for(int i=0;i<n;i++){
            if(c[i]>m){
                cnt=0;
                break;
                
            }
            else{
                x=x-sum[c[i]-1];
                int l=b[i]-c[i];
                x=x-l*a[0];
            }
        }
    if(cnt==0)cout<<"no"<<endl;
    else if(x>=0)cout<<"yes"<<endl;
    else if(x<0)cout<<"no"<<endl;

    }
    
}