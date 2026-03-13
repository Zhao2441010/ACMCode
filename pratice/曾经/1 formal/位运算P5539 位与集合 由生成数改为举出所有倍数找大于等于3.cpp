#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 20+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
bitset<1000000009>a;
set<int>s;
// 原为求存在属于s,找满足数:     
                // x是某成员倍数
                // X-1是某成员倍数
                // x-2是某成员倍数

// 现在改为生成所有s中成员的倍数
// 找连续出现三次的就是满足要求的数

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);	
    int n,m;
    bool p=0;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int t;
        cin>>t;
        if(t==1)p=1;
        s.insert(t);
    }
    if(p)cout<<n-2<<endl;
//存在1,那么所有3-n共n-2个数字都可以 
    else{
    // 筛选出所有倍数,连续三个(num>=3)可以


    }
}




// 暴力枚举
    // bool p=0;
    // int n,m;
    // cin>>n>>m;
    // for(int i=1;i<=m;i++){
    //     cin>>a[i];
    //     if(a[i]==1)p=1;
    // }
    // if(p)cout<<n-3;
    // else{
    //     for(int i=1;i<=m;i++){
    //         for(int j=1;j<=m;j++){
    //             for(int k=1;k<=m;k++){
    //                 int t=a[i];
    //                 for(t;t<=n;t+=a[i]){
    //                     if((t-1)%a[j]==0&&(t-2)%a[k]==0)s.insert(t);
    //                 }
    //             }
    //         }
    //     }
    // }
    // cout<<s.size();


// 标记每个k的倍数,连续三个都是1就满足

// 时间无法通过,用进制位优化时间
// 考虑使用手写 bitset。我们通过  
// n/64个 unsigned long long 整型来储存
//  bitset 的每一位，其中第 i 位
//  表示 i 能否被 S 中的任何一个数字整除，
//   则答案用位运算统计即可。
// 对 a ≤64 与 a >64 进行分类讨论

    // int n,m;
    // bool p=0;
    // cin>>n>>m;
    // for(int i=1;i<=m;i++){
    //     int t;
    //     cin>>t;
    //     if(t==1)p=1;
    //     s.insert(t);
    // }
    // if(p)cout<<n-2<<endl;
//存在1,那么所有3-n共n-2个数字都可以 
    // else{
    // 筛选出所有倍数,连续三个(num>=3)可以
    //     for(auto t:s){
    //         for(int j=t;j<=n;j+=t){
    //             // if(a[j]==1)break;
    //             a[j]=1;
    //         }
    //     }
    //     int num=0,ans=0;
    //     for(int i=1;i<=n;i++){
    //         if(a[i]){
    //             num++;
    //             if(num>=3){
    //                 ans++;
    //             }
    //         }else{
    //             num=0;
    //         }
    //     }
    //     cout<<ans;
    // }