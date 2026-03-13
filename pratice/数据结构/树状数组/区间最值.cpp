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
// tree[i]存[x-lowbit(x)+1,x]的信息
// 也就是tree[i]为根节点的右子树上,但是当i=2^k,是子树所有信息

// 常规比如加减等满足消去律,可以直接通过向上+lowbit(x)

// 特殊不满足消去律的,每个处理节点自身变换,然后处理直连节点,再去向上进行这个过程(log^2n)
// void update(int x,int val){
//     tree[x]=val;
//     while(x<=n){
//         for(int i=1;i<lowbit(x);i<<=1){
//             tree[x]=操作(tree[x],tree[x-i])
//             //这里是与其直连节点操作
//         }
//         x+=lowbit(x);
//         //向上去更新
//     }
// }

// 常规满足消去律,可以直接-lowbit(x)去处理子树信息

// 不满足 
//     r-l>=lob(r) -> tree[r]代表的区间被完全包含, ans=操作(tree[r],querry(l,r-lob(r)))
//     否则           tree[r]代表区间有一部分不属于[l,r],ans=操作(a[r],querry(l,r-1))
// void querry(int l,int r){
//     int ans=0;

//     while(l<=r){
//         ans=操作(ans,a[r]);
//         r--

//         while(r-l>=lob(r)){  
//             ans=操作(ans,tree[r]);
//             r-=lob(r);
//         }
    
//     }
    
//     return ans;

// }



signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	
}
