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
const int N= 1e5+9;
//https://www.luogu.com.cn/problem/P2627

class Ddd{
    function<bool(int,int)>cmp;
    deque<int> q;

    int len=0;
    int spofempty=-1;
    int *a=nullptr;
    int *mval=nullptr;
    //插入ind后,q.front是当前区间(右端点为ind)的最值
    //跑完之后,mval[i]是i可以出现的区间中的最值
    //无法从mval[i]得知正确的右端点为ind区间最值
public:

    void del(int ind){
        if(q.empty())return ;
        while(q.size()&&q.front()<=ind-len){
            q.pop_front();
        }
    }
    // void valof(int ind){
    //     //现在是计算ind可以存在的区间的最值
    //     mval[ind]=a[q.front()];
    //     if(ind-len+1>0){
    //         if(cmp(mval[ind],mval[ind-len+1])){
    //             mval[ind-len+1]=mval[ind];
    //         }
    //     }
    // }
    void valof(int ind){
        //i++是计算右端点为ind的值
        if(q.size())mval[ind]=a[q.front()];
    }
    
    int getmval(){
        if(q.size())return a[q.front()];
        else{
            return spofempty;
        }
    }
    int getmind(){
        if(q.size())return q.front();
        else{
            return spofempty;
        }
    }
    void insert(int ind){
        del(ind);
        while(q.size()&&cmp(a[ind],a[q.back()])){
            q.pop_back();
        }
        q.push_back(ind);  
        valof(ind);
    }
    Ddd(int qlen,int *sources,int*mv,function<bool(int,int)> comp){
        len=qlen,a=sources,mval=mv,cmp=comp;
    }
    void clear(){
        q.clear();
    }
};


bool cmp(int a,int b){
    return a<b;
}bool cmp2(int a,int b){
    return a>b;
}

int a[N];
int ans[N];
int dp[N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,k;
    cin>>n>>k;

    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    Ddd mn(k,a,ans,cmp);
    Ddd mx(k,a,ans,cmp2);

    for(int i=1;i<=n;i++){
        mn.insert(i);
    }
    for(int i=k;i<=n;i++){
        cout<<ans[i]<<" ";
    }cout<<endl;

	for(int i=1;i<=n;i++){
        mx.insert(i);
    }
    for(int i=k;i<=n;i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
}
