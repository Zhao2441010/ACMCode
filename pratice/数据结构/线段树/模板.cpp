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
const int N= 1e6+9;
// int a[N];

// 节点存储的是区间信息(不使用0节点)
// 节点1存储[1,n]
// 节点i区间[l,r],左子树2*i[l,mid],右子树2*i+1[mid+1,r]

// class Xds{

//     static const int mxsize=1e6;
//     int range;
//     static const int csh_value=0;
//     int caozuo(int a,int b){
//     //修改操作,必须相应更改csh_value
//         return a+b;
//     }
//     //注意你用的vector下标是从0还是从1,如果从1,修改init


//     int node[4*Xds::mxsize+9];
//     int ls(int x){return 2*x;}
//     int rs(int x){return 2*x+1;}

//     int base_querry(int ql,int qr,int ind,int l,int r){
//         if(ql<=l&&qr>=r){
//             return node[ind];
//         }
//         int mid=(l+r)/2;
//         int t=csh_value;
//         if(ql<=mid){
//             t=caozuo(t,base_querry(ql,qr,ls(ind),l,mid));
//         }
//         if(qr>mid){
//             t=caozuo(t,base_querry(ql,qr,rs(ind),mid+1,r));
//         }
//         return t;
//     }

//     void base_change(int x,int val,int ind,int l,int r){
//         if(l==r){
//             node[ind]=val;
//             return ;
//         }
//         int mid=(l+r)/2;
//         if(x<=mid){
//             base_change(x,val,ls(ind),l,mid);
//         }else{
//             base_change(x,val,rs(ind),mid+1,r);
//         }
//         node[ind]=caozuo(node[ls(ind)],node[rs(ind)]);
//     }

// public:
    
//     void init(int ind,int l,int r,vector<int>&vec){
//         if(ind==1)range=r;
//         if(l==r){
//             node[ind]=vec[l-1];
//             //vec从0开始,就传[l-1]
//             //vec从1开始,就传[l]
//             // node[ind]=vec[l];
//             return ;
//         }
//         int mid=(l+r)/2;

//         init(ls(ind),l,mid,vec);
//         init(rs(ind),mid+1,r,vec);

//         node[ind]=caozuo(node[ls(ind)],node[rs(ind)]);
//     }

//     void change(int ind,int val){
//         base_change(ind,val,1,1,range);
//     }

//     void change_range(int l,int r,int val){

//     }

//     int querry(int l,int r){
//         if(l>r)swap(l,r);
//         return base_querry(l,r,1,1,range);
//     }

// }xds;



// lazy_tag 区间修改,
// 如果整个区间变化,就先在区间上修改,用tag[i]标记i区间的变化
// 当区间变化不一致,再把修改值变化到下一层的区间上
//              [1,10]
//         [1,5]
//    [1,3]     [4,5]
//  [1,2] [3]  [4] [5]
// [1] [2] 
// 修改[1,5],先标记到tag[1,5]上  
// tag[]+=k,node[]+=(r-l+1)*k,然后递归上去修改路径的节点[1,10].......

// 之后如果区间[1,2]再发生更改  变化不是同步的了
// 先把[1,5]标记下放[1,3] [4,5]
// 再下放到[1,2][3],然后去修改tag[1,2]


vector<int>a={1,4,5,8,6,2,3,9,10,7};

// 区间修改,如果整个区间变化,就先在区间上修改,用tag[i]标记i区间的变化
// 当区间变化不一致,再把修改值变化到下一层的区间上
//              [1,10]
//         [1,5]
//    [1,3]     [4,5]
//  [1,2] [3]  [4] [5]
// [1] [2] 
// 修改[1,5],先标记到tag[1,5]上  
// tag[]+=k,node[]+=(r-l+1)*k,然后递归上去修改路径的节点[1,10].......

// 之后如果区间[1,2]再发生更改  变化不是同步的了
// 先把[1,5]标记下放[1,3] [4,5]
// 再下放到[1,2][3],然后去修改tag[1,2]

// class Xds{
//     //注意你用的vector下标是从0还是从1,如果从0,修改init
//     static const int mxsize=1e6;
//     int range;
//     static const int csh_value=0;
//     int caozuo(int a,int b){
//     //修改操作,必须相应更改csh_value
//         return a+b;
//     }
//     void tagup(int ind,int l,int r,int val){
//         if(tag[ind]==0){
//         //还未使用过
//             tag[ind]+=val;
//             //如果是区间乘法,tag[ind]=val  
//             //还没有乘过,tag是0,应该变成val
//         }else{
//             tag[ind]+=val;
//             //如果区间乘法,tag[ind]*=val
//             //乘过了就再去乘
//         }

//         node[ind]+=val*(r-l+1);
//         //区间加,一共加了多少个

//         //如果区间乘法 node[ind]*=val
//     }

    



//     int node[4*Xds::mxsize];
//     int tag [4*Xds::mxsize];

//     int ls(int x){return 2*x;}
//     int rs(int x){return 2*x+1;}

//     void push_up(int x){
//         node[x]=caozuo(node[ls(x)],node[rs(x)]);
//     }

//     void tagdown(int ind,int l,int r){
//     //将区间的tag分到下面
//         if(tag[ind]){
//             int mid=(l+r)/2;
//             tagup(ls(ind),l,mid,tag[ind]);
//             tagup(rs(ind),mid+1,r,tag[ind]);
//             tag[ind]=0;
//         }
//     }

//     void base_add(int cl,int cr,int val,int ind,int l,int r){
//         if(cl<=l&&cr>=r){
//             tagup(ind,l,r,val);
//             return ;
//         }

//         tagdown(ind,l,r);
//         //如果之前有修改,就将修改转移到子树,然后新的修改
//         int mid=(l+r)/2;
//         if(cl<=mid){
//             base_add(cl,cr,val,ls(ind),l,mid);
//         }
//         if(cr>mid){
//             base_add(cl,cr,val,rs(ind),mid+1,r);
//         }
//         push_up(ind);
//     }

//     int base_querry(int ql,int qr,int ind,int l,int r){
//         if(ql<=l&&qr>=r){
//             return node[ind];
//         }
//         tagdown(ind,l,r);
//         //如果有修改,拿到下面去正确记录子树
//         int ans=0;
//         int mid=(l+r)/2;
//         if(ql<=l){
//             ans=caozuo(ans,base_querry(ql,qr,ls(ind),l,mid));
//         }
//         if(qr>mid){
//             ans=caozuo(ans,base_querry(ql,qr,rs(ind),mid+1,r));
//         }
//         return ans;
//     }
//     void base_directly_change(int x,int val,int ind,int l,int r){
//         if(l==r){
//             node[ind]=val;
//             return ;
//         }
//         int mid=(l+r)/2;
//         if(x<=mid){
//             base_directly_change(x,val,ls(ind),l,mid);
//         }else{
//             base_directly_change(x,val,rs(ind),mid+1,r);
//         }
//         node[ind]=caozuo(node[ls(ind)],node[rs(ind)]);
//     }
// public:
//     void init(int ind,int l,int r,vector<int>&vec){
//         if(ind==1)range=r;

//         tag[ind]=0;

//         if(l==r){
//             // node[ind]=vec[l-1];
//             //vec从0开始,就传[l-1]
//             //vec从1开始,就传[l]
//             node[ind]=vec[l];
//             return ;
//         }
//         int mid=(l+r)/2;

//         init(ls(ind),l,mid,vec);
//         init(rs(ind),mid+1,r,vec);

//         push_up(ind);
//     }

//     void add(int ind,int val){
//         add(ind,ind,val);
//     }

//     void add(int l,int r,int val){
//         base_add(l,r,val,1,1,range);
//     }

//     void directly_change(int ind,int val){
//         base_directly_change(ind,val,1,1,range);
//     }

//     int querry(int l,int r){
//         if(l>r)swap(l,r);
//         return base_querry(l,r,1,1,range);
//     }

    

// }xds;




signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    
}
