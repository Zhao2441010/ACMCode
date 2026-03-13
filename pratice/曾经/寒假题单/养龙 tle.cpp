#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
int a[1000009];
int b[1000009];
int c[1000009];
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
        int x;
        cin>>x;
        for(int i=0;i<n;i++){
            if(c[i]>m){
                cnt=0;
                break;
                
            }
            else{
                int k=c[i];
                for(int j=0;j<k;j++){
                    x=x-a[j];
                }
                int l=b[i]-c[i];
                for(int j=0;j<l;j++){
                    x=x-a[0];
                }
            }
        }
    if(cnt==0)cout<<"no"<<endl;
    else if(x>=0)cout<<"yes"<<endl;
    else if(x<0)cout<<"no"<<endl;

    }
    
}