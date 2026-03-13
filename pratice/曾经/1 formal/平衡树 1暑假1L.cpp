#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 2e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//https://ac.nowcoder.com/acm/contest/108298/L
struct Node{
    int l,r;//左右子
    int val,pri;//数值,优先级
    int have;//子树节点数量(包括本节点)
};
class fhq{
//注意,如果不存在在平衡树里面,那么会输出垃圾值
//检查是否存在
//检查是否超出范围
//srand(time(0));
public:
    int root=0;//根节点下标
    int end=0;//最新节点下标
    //0不会被使用 到0表示到了叶子节点
    //i=1;i<=end;
    int nowsize=0;

    const static int maxnum=5e5+9;
    Node no[fhq::maxnum];
    
    void insert(int x){
        end++;
        no[end].have=1;
        no[end].l=no[end].r=0;
        no[end].val=x;
        no[end].pri=rand();

        int l,r;
        split(root,x,l,r);
        //将当前分为小于等于的l  和大于的r
        int t=merge(l,end);
    //将end加到左子树上
        root=merge(t,r);
        
        nowsize++;
    }

    void erase(int x){
        int l,r,t;
        split(root,x,l,r);
        //l是小于等于的,r是大于的
        split(l,x-1,l,t);
        //l是完全小于 t是等于的
        t=merge(no[t].l,no[t].r);
        //合并左右子树  也就是把单个x删除掉
        root=merge(merge(l,t),r);
        nowsize--;
    }

    int rank(int x){
    //排名从1到size
    //不存在也会输出排名
        int l,r;
        split(root,x-1,l,r);
        //l是完全小于
        //r是大于等于
        int ans=no[l].have+1;
        root=merge(l,r);
        return ans;
    }

    int kth(int k,int from=-1){
    //返回第k小的
        if(from==-1){
            from=root;
        }
        if(k==no[no[from].l].have+1)return no[from].val;
        //当前节点恰好是
        if(k<=no[no[from].l].have){
            //k比当前节点左数量小
            //在左子树
            return kth(k,no[from].l);
        }if(k>no[no[from].l].have){
            //在右子树,右子树的左子树应该是
            // k-no[no[from].l].have-1
            //k - 左边的 -自己本身
            return kth(k-no[no[from].l].have-1,no[from].r);
        }
        return 0;
    }

    int smaller(int x){
    //严格小于
        int l,r;
        int ans;
        split(root,x-1,l,r);
        //l严格小 r大于等于
        if(no[l].have==0)ans=-1e9;
        else ans=kth(no[l].have,l);
        root=merge(l,r);
        return ans;
    }

    int bigger(int x){
    // 严格大于
        int l,r;
        int ans;
        split(root,x,l,r);
        //l小于等于,r大于
        if(no[r].have==0)ans=-1e9;
        else ans=kth(1,r);
        root=merge(l,r);
        return ans;
    }

    bool find(int x){
        int l,r,t;
        split(root,x,l,r);
        //l小于等于,r大于等于
        split(l,x-1,l,t);
        // l小于,t等于
        bool ans=no[t].have!=0;
        root=merge(merge(l,t),r);
        return ans;
    }
    
    void clear(){
        end=0;
        root=0;
    }
    
//两大基本辅助函数 merge 和split
    int merge(int l,int r){
        //合并根为l,和r的子树
        if(l==0||r==0)return l+r;//合并叶子,直接返回
        if(no[l].pri>no[r].pri){
            no[l].r=merge(no[l].r,r);
            updatehave(l);
            return l;
        }else{
            no[r].l=merge(l,no[r].l);
            updatehave(r);
            return r;
        }
    }

    void split(int id,int val,int &l,int &r){
        //将以id为根的按val拆成l,r两部分
        if(id==0){
            //到叶子,拆不出来
            l=0,r=0;
            return;
        }
        if(no[id].val<=val){
            //大于val的可能在右子树
            l=id;
            split(no[id].r,val,no[id].r,r);
            //传入no[id].r no[id].r最后被修改
        }else{
            //小于等于val的一定在左子树
            r=id;
            split(no[id].l,val,l,no[id].l);
            //传入no[id].l,no[id].l被修改
        }
        updatehave(id);
    }


//普通辅助函数
    void updatehave(int id){
        //以id为子树的有多少节点
        //自身+左子树+右子树
        no[id].have=1+no[no[id].l].have+no[no[id].r].have;
    }
    int size(){
        return this->nowsize;
    }

// 非必要函数
    void show(int from=-1){
        if(from==-1)from=root;
        if(no[from].l)show(no[from].l);
        cout<<no[from].val<<" ";
        if(no[from].r)show(no[from].r);
    }
    void cengxu(){
        queue<int>q;
        q.push(root);
        while(q.size()){
            int size=q.size();
            while (size--){
                auto now=q.front();
                q.pop();
                if(no[now].l)q.push(no[now].l);
                if(no[now].r)q.push(no[now].r);
                cout<<no[now].val<<" ";
            }cout<<endl;
        }
    }

}phs;
int a[N];
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        phs.insert(a[i]);
    }
    int k=n/2;
    while(q--){
        int pos,val;
        cin>>pos>>val;
        phs.erase(a[pos]);
        a[pos]+=val;
        phs.insert(a[pos]);
        int x=phs.kth(n-k+1);
        cout<<phs.rank(x)-1<<endl;
    }

    phs.clear();
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    srand(time(0));
    T
    
}