#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
int a[(int)1e5+9];
int b[(int)1e5+9];
int n,m,ma;
bool check(int x){
    int now=0,num=1;//最开始有一段
    for(int i=2;i<=n;i++){
        if(b[i]-b[now]>x)num++,now=i-1;
    //b[i]-b[now]大于x,那么从now+1到i-1是一个区间
    //第i项没有被剪去,所以now是i-1
    }//得到的都是恰好满足小于x,所以是最少的区间数
    
    if(num>m)return true;
    //x太小了,导致最少的区间都比所给的多
    //return true 然后去调整l,最后结果是l
    else return false;
    
}
signed main(){
    ios::sync_with_stdio(false);

    cin>>n>>m;
    cin>>a[1];
    ma=a[1];
    b[1]=a[1];
    for(int i=2;i<=n;i++){
        cin>>a[i];
        b[i]=b[i-1]+a[i];
        if(a[i]>ma)ma=a[i];
    }
    //每区间最小是最大的数,最大是整个的和
    int l=ma,r=b[n],mid;
    while(l<=r){
        mid=l+(r-l)/2;
        if(check(mid))l=mid+1;
        else r=mid-1;
    }
    cout<<l;
}