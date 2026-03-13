#include<iostream>
#include<vector>
#define int long long
using namespace std;
long long fen(int n,int m){
    if(n<1||m<1)
//任一个小于1,不存在整数划分方法    
        return 0;
     if(n==1||m==1)
//任一个等于1,划分方法只有全为1一种
        return 1;
     if(n<m){
        return fen(n,n);}
     if(n==m){
        return fen(n,n-1)+1;
 }else{
        return fen(n,m-1)+fen(n-m,m);
//一般情况,分为恰好对m和小于m的情况
//计算n对于m-1:调用自身
//计算n-m对于m这里是第一次减去m,即m的系数是1;
//m的系数为1调用有n-m对m-1这是对于这次的   
//n-m对m调用下一次 m系数增大,直到n-m<0转换为0的情况
     }
}
   
signed main(){
    int n=300,m=6;
//    cin>>n>>m;
    long long result=fen(n,m);
    cout<<result<<"\n";
}