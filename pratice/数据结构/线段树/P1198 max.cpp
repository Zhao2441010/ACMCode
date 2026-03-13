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

class Xds{

    static const int mxsize=2e5;
    int range=0;
    static const int csh_value=0;
    int caozuo(int a,int b){
    //修改操作,必须相应更改csh_value
        return max(a,b);
    }
    //注意你用的vector下标是从0还是从1,如果从1,修改init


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
            node[ind]=vec[l-1];
            //vec从0开始,就传[l-1]
            //vec从1开始,就传[l]
            // node[ind]=vec[l];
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

}xds;

vector<int>vec(2e5+9);
int num=0;
int pre=0;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
// 求区间最值,每次往后插入一个元素
// 那么,我们可以线段树,未插入的看作最小值,插入就是更新
// 每次插入logn,询问logn


	int m,d;
    cin>>m>>d;

    xds.init(1,1,2e5,vec);

    while(m--){

        char c;
        int t;
        cin>>c>>t;
        if(c=='A'){
            vec[++num]=(pre+t)%d;
            xds.change(num,vec[num]);
// cout<<num<<" "<<vec[num]<<" "<<xds.querry(num,num)<<endl;
        }else{
// cout<<num-t<<" "<<num<<endl;
            pre=xds.querry(num-t+1,num);
            cout<<pre<<endl;
        }
    }
	
}
