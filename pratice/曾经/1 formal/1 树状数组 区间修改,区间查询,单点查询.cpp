#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= +9;
/*

树状数组,用于区间求和
                      [6]
            /                     \
          [8]
      /         \             /         \
    [4]                      [2]         
   /   \       /   \       /    \      /    \
 [2]         [6]          [0]         [4]   
 / \   / \   / \   / \    / \   / \   / \   / \
[1]a2 [3]a4 [5]a6 [7] a8 [9]10 [1]12 [3]14 [5]16

tree[i]表示树下子节点之和
左链有节点,右链无节点


i是奇数 tree[i]=a[i]
i是偶数  i%2==0的最大次数个偶数下标与其中的奇数之和
        12->2^2 2个偶数 a[12]+tree[11]+tree[10]
        14->2^1 1个偶数 a[14]+tree[13]

更新了第i位
换为2进制,最低位+1,更新当前tree[newi]
5->101
   110->6
  1000->8
 10000->16  


求区间和
换为2进制,加后去除最低位
5->101
第一位是1 那么加上tree[5] 将第1位设为0 001
第三位是1 那么加上tree[4] 将第4位设为0 000结束


位运算
第k位设置为0 n=n&(~(1<<k))
         k
原 00000010000    
~  11111101111
&后消去第k位

提取最低位的二进制 n&(~n+1)

原 10111011000
~  01000100111
+1 01000101000
&  00000001000

*/

class szsz{
public:
    const static int mxsize=1e6+9;
    int size;
    int a[szsz::mxsize];
    int tree[szsz::mxsize];

    void build(int a_size){
        memset(tree,0,sizeof(tree));
        size=a_size;
        for(int i=1;i<=size;i++){
            up(i,a[i]);
        }
    }

    int sum(int ind){
        //每次加上ind去掉最低位的1
        //5 1 0 1  ->101 100
        int ans=0;
        while(ind>0){
            ans+=tree[ind];
            ind-=lowbit_val(ind);
        }
        return ans;
    }

    void change(int ind,int val){
        int t=val-a[ind];
        a[ind]=val;
        up(ind,t);
    }

    void addone(int ind,int val){
        a[ind]+=val;
        up(ind,val);
    }

    void up(int ind,int val){
        while(ind<=size){
            tree[ind]+=val;
            ind+=lowbit_val(ind);
        }
    }

    int lowbit_val(int x){
        return x&(~x+1);
    }

    void clear(){
        size=0;
        memset(a,0,sizeof(a));
        memset(tree,0,sizeof(tree));
    }
    
}szs;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
}
