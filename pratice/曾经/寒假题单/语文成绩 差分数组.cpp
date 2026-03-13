#include<iostream>
using namespace std;
int a[5000009];
int d[5000009];
/*
    d[i]=a[i]-a[i-1];
    如果是原数组a下标从0开始d[0]=a[0]其余照常
    如果从1开始 直接i=1开始即可
        直接用下标1开始
    恢复时 a[i]=a[i-1]+d[i]/
    /如果是从0下标,先a[0]=d[0]

因为恢复和前一个相关
所以改变l处的d[l]=d[l]+sum;
那么从l到最后恢复时,
l因为直接d[l]+sum 所以a[l]=a[l-1]+*d[l]直接发生变化
l+1到末尾会因为l的变化间接加上sum/a[l+1]=*a[l]+d[l+1]
/因为每项由前一项加上差分量

因为要改变的是区间l到r,所以r以后 从r+1到n要恢复
所以d[r+1]=d[r+1]-sum

    这样就完成了对区间l,r去加一个数的操作
    可以省时间
*/
signed main(){
    int n,p;
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        d[i]=a[i]-a[i-1];
    }
    for(int i=0;i<p;i++){
        int l,r,add;
        cin>>l>>r>>add;
        d[l]=d[l]+add;
        d[r+1]=d[r+1]-add;
    }
    a[1]=a[0]+d[1];
    int min=a[1];
    for(int i=2;i<=n;i++){
        a[i]=a[i-1]+d[i];
        if(a[i]<min)min=a[i];
    }
    cout<<min;
}