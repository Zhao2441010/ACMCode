#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define M (int)(5e4+9)
using namespace std;
int a[M];
int b[M];
int l,n,m,minx;
bool check(int x){
    //一共有n+1个距离
    int now=0,total=0;
    for(int i=1;i<=n+1;i++){
        if(a[i]-a[now]<x)total++;
        else {
            now=i;
        }
    }//挪走总个数大于m,说明太长了,要r=mid-1
    if(total>m)return true;
    else return false;
}
signed main(){
ios::sync_with_stdio(false);
    //距离,总数,移走数
    cin>>l>>n>>m;
    a[n+1]=l;
    cin>>a[1];
    minx=a[1];
    b[1]=a[1];
    for(int i=2;i<=n+1;i++){//n个的距离
        cin>>a[i];
        b[i]=a[i]-a[i-1];
        if(b[i]<minx)minx=b[i];
    }
/*    b[n+1]=l-a[n];
    if(minx>b[n+1])minx=b[n+1];
    //还有一个是对岸到最近的石头*/
    int left=minx,right=l,mid;
    while(left<=right){
        mid=left+(right-left)/2;
        if(check(mid))right=mid-1;
        else left=mid+1;
    }
    cout<<right;
}