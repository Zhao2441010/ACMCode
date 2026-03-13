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
int a[N];
int amx[N],amn[N];
int bmx[N],bmn[N];

// 求最大值-最小值 的最小值

//有一个长度为k的区间不能被覆盖到,但是区间位置任意

//分别左侧记录从左到右的所有值最大最小
//记录右侧到左侧最大最小

//那么,当L在i时,R应该在L+k+1
//分别比较左右最值即可

/*

int n,k;
    cin>>n>>k;

    till(n){
        cin>>a[i];
    }

    memset(bmn,1e9,sizeof(bmn));
    memset(amn,1e9,sizeof(amn));
    //初始化为极大值

    amx[1]=amn[1]=a[1];
    bmx[n]=bmn[n]=a[n];

    for(int i=2;i<n;i++){
        amx[i]=max(a[i],amx[i-1]);
        amn[i]=min(a[i],amn[i-1]);
        //记录从1到i
    }
    
    for(int i=n-1;i>1;i--){
        bmx[i]=max(bmx[i+1],a[i]);
        bmn[i]=min(bmn[i+1],a[i]);
        //记录从n到i
    }

    int ans=1e9;

    for(int i=1;i<=n-k-1;i++){
        //A在i,B在i+k+1

        int mx=max(amx[i],bmx[i+k+1]);
        int mn=min(amn[i],bmn[i+k+1]);
        ans=min(ans,mx-mn);
        // cout<<mx<<" "<<mn<<endl;
    }

    cout<<ans<<endl;
*/


class Xds{
//注意你用的vector下标是从0还是从1,如果从1,修改init
    static const int mxsize=1e6;
    int range;
    static const int csh_value=0;
    int caozuo(int a,int b){
    //修改操作,必须相应更改零元
        return max(a,b);
    }
    


    int node[4*Xds::mxsize+9];
    int ls(int x){return 2*x;}
    int rs(int x){return 2*x+1;}

    int base_querry(int ql,int qr,int ind,int l,int r){
        if(ql<=l&&qr>=r){
            return node[ind];
        }
        int mid=(l+r)/2;
        int t=csh_value;
        if(ql<=mid){
            t=caozuo(t,base_querry(ql,qr,ls(ind),l,mid));
        }
        if(qr>mid){
            t=caozuo(t,base_querry(ql,qr,rs(ind),mid+1,r));
        }
        return t;
    }

    void base_change(int x,int val,int ind,int l,int r){
        if(l==r){
            node[ind]=val;
            return ;
        }
        int mid=(l+r)/2;
        if(x<=mid){
            base_change(x,val,ls(ind),l,mid);
        }else{
            base_change(x,val,rs(ind),mid+1,r);
        }
        node[ind]=caozuo(node[ls(ind)],node[rs(ind)]);
    }

public:
    
    void init(int ind,int l,int r,vector<int>&vec){
        if(ind==1)range=r;
        if(l==r){
            // node[ind]=vec[l-1];
            //vec从0开始,就传[l-1]
            //vec从1开始,就传[l]
            node[ind]=vec[l];
            return ;
        }
        int mid=(l+r)/2;

        init(ls(ind),l,mid,vec);
        init(rs(ind),mid+1,r,vec);

        node[ind]=caozuo(node[ls(ind)],node[rs(ind)]);
    }

    void change(int ind,int val){
        base_change(ind,val,1,1,range);
    }

    int querry(int l,int r){
        if(l>r)swap(l,r);
        return base_querry(l,r,1,1,range);
    }

}da;
class Xdss{
//注意你用的vector下标是从0还是从1,如果从1,修改init
    static const int mxsize=1e6;
    int range;
    static const int csh_value=1e9;
    int caozuo(int a,int b){
    //修改操作,必须相应更改零元
        return min(a,b);
    }
    


    int node[4*Xdss::mxsize+9];
    int ls(int x){return 2*x;}
    int rs(int x){return 2*x+1;}

    int base_querry(int ql,int qr,int ind,int l,int r){
        if(ql<=l&&qr>=r){
            return node[ind];
        }
        int mid=(l+r)/2;
        int t=csh_value;
        if(ql<=mid){
            t=caozuo(t,base_querry(ql,qr,ls(ind),l,mid));
        }
        if(qr>mid){
            t=caozuo(t,base_querry(ql,qr,rs(ind),mid+1,r));
        }
        return t;
    }

    void base_change(int x,int val,int ind,int l,int r){
        if(l==r){
            node[ind]=val;
            return ;
        }
        int mid=(l+r)/2;
        if(x<=mid){
            base_change(x,val,ls(ind),l,mid);
        }else{
            base_change(x,val,rs(ind),mid+1,r);
        }
        node[ind]=caozuo(node[ls(ind)],node[rs(ind)]);
    }

    

public:
    
    void init(int ind,int l,int r,vector<int>&vec){
        if(ind==1)range=r;
        if(l==r){
            // node[ind]=vec[l-1];
            //vec从0开始,就传[l-1]
            //vec从1开始,就传[l]
            node[ind]=vec[l];
            return ;
        }
        int mid=(l+r)/2;

        init(ls(ind),l,mid,vec);
        init(rs(ind),mid+1,r,vec);

        node[ind]=caozuo(node[ls(ind)],node[rs(ind)]);
    }

    void change(int ind,int val){
        base_change(ind,val,1,1,range);
    }

    int querry(int l,int r){
        if(l>r)swap(l,r);
        return base_querry(l,r,1,1,range);
    }

}xiao;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,k;
    cin>>n>>k;

    vector<int>vec(n+1);

    till(n)cin>>vec[i];

    da.init(1,1,n,vec);
    xiao.init(1,1,n,vec);

    int ans=1e9;

    for(int i=1;i+k+1<=n;i++){
        int mx=max(da.querry(1,i),da.querry(i+k+1,n));
        int mn=min(xiao.querry(1,i),xiao.querry(i+k+1,n));
        ans=min(ans,mx-mn);
        // cout<<mx<<" "<<mn<<endl;
    }
    cout<<ans<<endl;
}
