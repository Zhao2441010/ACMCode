 #include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= +9;
//https://acm.hdu.edu.cn/contest/problem?cid=1212&pid=1003

/*
观察到,对角线上的元素可以蔓延到整个正方形区域
1 1                 
1 1  1  可以覆盖为

1 1 ( (
1 1 1 1

得出对角线之外(m-n)/2  向上取整

注意, 要用 (n+k-1)/k 避免产生浮点误差


*/


void solve(){
	int n,m;
    cin>>n>>m;

    if(n>m)swap(n,m);
//  n是比较小的

    cout<<n+(m-n+1)/2<<endl;

    //先对角线填n个
    //剩下的n-m行,添一块可以解决与正方形相邻的两个
    //所以是 n+ ((m-n)+1)/2
    //注意,向上取整,  (x+k-1)/k避免浮点误差



}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
