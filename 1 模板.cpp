/*

stl   优化方法   数据结构

图论   树   dp  

搜索    字符串

数学     杂项

|------------------------------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------  stl         ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|

----------------------bitset<>------------------------------------------------------------------------------
    
    低位对应低位
    可以赋值二进制,也可以01字符串初始化


----------------对pair哈希:自写哈希函数并传入-------------------------------------------------------------------------

    struct MyHash{
    public:
        size_t operator()(long long x)const noexcept{
            x^=c;
            x^=(x>>21);
            x^=(x<<37);
            x^=(x>>4);
            x*=0x27d4eb2f165667c5;
            x*=c;
            x^=(x>>28);
            x*=0x165667b19e3779f9;
            x^=(x>>31);
            return x^c;
        }

    private:
        static inline const size_t c=(size_t)chrono::steady_clock::now().time_since_epoch().count();
    };

    struct pair_hash {
        template <class T1, class T2>
        size_t operator () (const pair<T1,T2> &p) const {
            auto h1 = hash<T1>{}(p.first);
            auto h2 = hash<T2>{}(p.second);
//hash<T>{}(val)
//返回val对应的哈希值
            return h1 ^ (h2<<1); // 哈希组合
        }
    };

使用传入哈希函数即可:
    unordered_map<pair<T1,T2>,T3,pair_hash>hx;


|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  优化方法     ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|

-------------前缀差分-------------------------------------------------------------------------

二维差分
    a[x][y]+=val;
    a[nx+1][y]-=val;
    a[x][ny+1]-=val;
    a[nx+1][ny+1]+=val;
二维前缀
    a[x][y]=a[x][y-1]+a[x-1][y]-a[x-1][y-1];


|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  数据结构     ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|


--------------倍增----------------------------------------------------------------------------
找[1,n]中被l,r覆盖的部分
dfs(l,r,1,n);

void dfs(int l,int r,int L,int R){
//直观:地图每次撕两半,看看撕出来的是不是完全在要求区间内部
    if(l>R||r<L)return ;
    //不存在重合的

    if(l<=L&&R<=r){
        //完全属于
        cout<<"find range "<<L<<" "<<R<<endl;
        return ;
    }

    int mid=(L+R)>>1;
    dfs(l,r,L,mid);
    //区间变成L,mid再去看是不是完全属于
    dfs(l,r,mid+1,R);
    //变成mid,R再去看是不是完全属于
}


-----------------------st表------------------------------------------------------------

int st[N][logN];
int lg[N];
for(int i=1;i<=N;i++){
    st[i][0]=a[i];
    lg[i]=lg[i/2]+1;
}
for(int j=1;j<=logN;j++){
//j必须在外层 每次处理2^j的数据 
    for(int i=1;i<=n;i++){
        st[i][j]=min(st[i][j-1],st[i+1<<(j-1)][j-1])
        //满足区间f()是两个半区间的f()即可  比如gcd也可以 公共祖先也可以
    }
}

int getmin(int l,int r){
//区间[l,r]最小值
    int wid=r-l+1;
    int k=lg[wid];
    return min(st[l][k],st[r-(1<<k)+1][k])
}



---------------并查集,使用前要main初始化--------------------------------------------------------------

int find(int x){
    if(x==fa[x])return x;
    return fa[x]=find(fa[x]);
}

void uni(int a,int b){
    int aa=find(a);
    int bb=find(b);
    if(aa==bb)return;
    fa[aa]=bb;
    // sz[bb]+=sz[aa];
}

main:
    for(int i=1;i<=n;i++){
        f[i]=i;
        // sz[i]=1;
    }


带权并查集
int find(int x){
    if(x==fa[x])return x;
    int t=fa[x];
    fa[x]=find(fa[x]);
    //val[t]+=val[x];
    return fa[x];
}



--------------单调队列-----------------------------------------
求区间最值
求最大传入cmp a>b
front就是最大值,队尾小于等于当前就删除
del后的q.size()是区间有几个大/小于当前值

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
    // void valof(int ind){
    //     //i++是计算右端点为ind的值
    //     if(q.size())mval[ind]=a[q.front()];
    // }
    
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





--------------单调栈------------------------------------
找左/右第一个大/小于
删除后的size()就是有几个大/小于

从左往右i++,否则i--
找大于 cmp > 小于 <

class Ddz{
    stack<int>s;
    function<bool(int,int)>cmp;
    int *a=nullptr;
    int *next=nullptr;
public:
    // int spcofempty=0;
//报错值是什么

    void insert(int ind){
        while(s.size()&&cmp(a[ind],a[s.top()])){
            s.pop();
        };
        next[ind]=nextmind();
//next里面是获得数值还是下标
        s.push(ind);
    }
    int nextmval(){
        if(s.size()){
            return a[s.top()];
        }
        return spcofempty;
    }
    int nextmind(){
        if(s.size())return s.top();
        return spcofempty;
    }
    Ddz(int *reso,int *re,function<bool(int,int)>comp){
        a=reso;
        next=re;
        cmp=comp;
    }
};


--------------------树状数组------------------------------------------------------------
tree[i]存[x-lowbit(x)+1,x]的信息
也就是tree[i]为根节点的右子树上,但是当i=2^k,是子树所有信息

常规比如加减等满足消去律,可以直接通过向上+lowbit(x)

特殊不满足消去律的,每个处理节点自身变换,然后处理直连节点,再去向上进行这个过程(log^2n)
void update(int x,int val){
    tree[x]=val;
    while(x<=n){
        for(int i=1;i<lowbit(x);i<<=1){
            tree[x]=操作(tree[x],tree[x-i])
            //这里是与其直连节点操作
        }
        x+=lowbit(x);
        //向上去更新
    }
}

常规满足消去律,可以直接-lowbit(x)去处理子树信息

不满足 
    r-l>=lob(r) -> tree[r]代表的区间被完全包含, ans=操作(tree[r],querry(l,r-lob(r)))
    否则           tree[r]代表区间有一部分不属于[l,r],ans=操作(a[r],querry(l,r-1))
void querry(int l,int r){
    int ans=0;

    while(l<=r){
        ans=操作(ans,a[r]);
        r--

        while(r-l>=lob(r)){  
            ans=操作(ans,tree[r]);
            r-=lob(r);
        }
    
    }
    
    return ans;

}


单点查询
区间查询(满足消去律即可)
区间修改(通过构造差分数组实现)

区间修改+区间查询 两个树状数组
a[N],diff[N]
a[i]=sum { diff[k] }
sum a=sum{sum{ diff[k] }}=k*sum{ diff[i] }- sum{ (i-1)*diff[i] }
一颗树状数组 diff[i]   另一颗数组 (i-1)*diff[i]

class Szs{
public:
    // const static int mxsize=1e6+9;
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

----------------------线段树----------------------------------------------------------------------

单点修改,任意区间操作线段树

class Xds{
//注意你用的vector下标是从0还是从1,如果从0,修改init
    // static const int mxsize=1e6;
    // int range;
    // static const int csh_value=0;
    // int caozuo(int a,int b){
    // //修改操作,必须相应更改零元
    //     return a+b;
    // }
    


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

}xds;



tag-lazy  区间修改 

可延迟与可合并(也就是结合律) 比如: 区间乘 区间加 或者 区间线性变化 aX+b

class Xds{
    //注意你用的vector下标是从0还是从1,如果从0,修改init
    static const int mxsize=1e6;
    int range;
    static const int csh_value=0;
    int caozuo(int a,int b){
    //修改操作,必须相应更改csh_value
        return a+b;
    }
    void tagup(int ind,int l,int r,int val){
        if(tag[ind]==0){
        //还未使用过
            tag[ind]+=val;
            //如果是区间乘法,tag[ind]=val  
            //还没有乘过,tag是0,应该变成val
        }else{
            tag[ind]+=val;
            //如果区间乘法,tag[ind]*=val
            //乘过了就再去乘
        }

        node[ind]+=val*(r-l+1);
        //区间加,一共加了多少个

        //如果区间乘法 node[ind]*=val
    }

    



    int node[4*Xds::mxsize];
    int tag [4*Xds::mxsize];

    int ls(int x){return 2*x;}
    int rs(int x){return 2*x+1;}

    void push_up(int x){
        node[x]=caozuo(node[ls(x)],node[rs(x)]);
    }

    void tagdown(int ind,int l,int r){
    //将区间的tag分到下面
        if(tag[ind]){
            int mid=(l+r)/2;
            tagup(ls(ind),l,mid,tag[ind]);
            tagup(rs(ind),mid+1,r,tag[ind]);
            tag[ind]=0;
        }
    }

    void base_add(int cl,int cr,int val,int ind,int l,int r){
        if(cl<=l&&cr>=r){
            tagup(ind,l,r,val);
            return ;
        }

        tagdown(ind,l,r);
        //如果之前有修改,就将修改转移到子树,然后新的修改
        int mid=(l+r)/2;
        if(cl<=mid){
            base_add(cl,cr,val,ls(ind),l,mid);
        }
        if(cr>mid){
            base_add(cl,cr,val,rs(ind),mid+1,r);
        }
        push_up(ind);
    }

    int base_querry(int ql,int qr,int ind,int l,int r){
        if(ql<=l&&qr>=r){
            return node[ind];
        }
        tagdown(ind,l,r);
        //如果有修改,拿到下面去正确记录子树
        int ans=0;
        int mid=(l+r)/2;
        if(ql<=l){
            ans=caozuo(ans,base_querry(ql,qr,ls(ind),l,mid));
        }
        if(qr>mid){
            ans=caozuo(ans,base_querry(ql,qr,rs(ind),mid+1,r));
        }
        return ans;
    }
    void base_directly_change(int x,int val,int ind,int l,int r){
        if(l==r){
            node[ind]=val;
            return ;
        }
        int mid=(l+r)/2;
        if(x<=mid){
            base_directly_change(x,val,ls(ind),l,mid);
        }else{
            base_directly_change(x,val,rs(ind),mid+1,r);
        }
        node[ind]=caozuo(node[ls(ind)],node[rs(ind)]);
    }
public:
    void init(int ind,int l,int r,vector<int>&vec){
        if(ind==1)range=r;

        tag[ind]=0;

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

        push_up(ind);
    }

    void add(int ind,int val){
        add(ind,ind,val);
    }

    void add(int l,int r,int val){
        base_add(l,r,val,1,1,range);
    }

    void directly_change(int ind,int val){
        base_directly_change(ind,val,1,1,range);
    }

    int querry(int l,int r){
        if(l>r)swap(l,r);
        return base_querry(l,r,1,1,range);
    }

    

}xds;

-----------------------平衡树--------------------------------------------------------------------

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



-------------------------------------字典树-------------------------------------------------------------

int ch[N][65], cnt[N], idx;
// ch[p][j]存储从节点p沿着值为j的这条边走到的子节点，从a到z，A到Z，0到9一共62个数，对应映射值0-61，
每个节点最多62个分叉
// cnt[p]用来存储以节点p结尾的单词的插入次数
// idx用于给节点编号
int getnum(char ch)
{ // 映射字符
    if (ch >= 'a' && ch <= 'z')
    return ch - 'a';
    else if (ch >= 'A' && ch <= 'Z')
    return ch - 'A' + 26;
    else if (ch >= '0' && ch <= '9')
    return ch - '0' + 52;
    else
    return -1;
}

class trie{
public:
    int end=1;
    const static int maxnum=5e5+9;
    type have[trie::maxnum];
// 通过映射实现多种功能
    int data[26][trie::maxnum];

    void insert(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                data[s[i]-'a'][t]=end++;
            }
            t=data[s[i]-'a'][t];
        }
        if(**){
        // 已存在
            have[t]++;
    
        }else{
        // 未存在
            have[t]++;
    
        }
    }

    void pop(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                return;
            }
            t=data[s[i]-'a'][t];
        }
        if(**){
        // 已存在
            have[t]--;
    
        }else{
        // 未存在
            // have[t]++;
    
        }
    }

    bool find(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                return 0;
            }
            t=data[s[i]-'a'][t];
        }
        if(**){
        // 曾经存在
            if(have[t]!=0){
            // 现在还在
                return 1;
            }
            else {
            // 现在不在
                return 0;
            }
            
        }else{
        // 不存在
            return 0;
        }
    }

    void tree_dfs(int row,string &a){
        // 检查是不是有
        if(have.find(row)!=have.end()&&have[row]){
            cout<<a<<endl;
        }
        for(int i=0;i<26;i++){
            if(data[i][row]){
                a.push_back('a'+i);
                tree_dfs(data[i][row],a);
                a.pop_back();
            }
        }
    }

    void show(){
        //按照字典序输出
        string a;
        for(int i=0;i<26;i++){
            if(data[i][0]){
                a.push_back('a'+i);
                tree_dfs(data[i][0],a);
                a.pop_back();
            }
        }
    }

    void clear(){
        end=1;
        have.clear();
    }
}tree;


---------------最大异或对//0/1字典树--------------------------------

int n;
int a[N];
int cnt;
struct EDGE
{
    int son[2];
} node[N];
void insert(int num)
{
    int now = 0;
    for (int i = 31; i >= 0; i--)
    {
        bool t = (num >> i) & 1;
        if (!node[now].son[t])
        node[now].son[t] = ++cnt;
        now = node[now].son[t];
    }
}
int find(int num)
{
int ans = 0, now = 0;
    for (int i = 31; i >= 0; i--)
    {
        bool t = (num >> i) & 1;
        if (!node[now].son[t ^ 1])
        now = node[now].son[t];
        else
        {
            now = node[now].son[t ^ 1];
            ans = ans ^ (1 << i);
        }
    }
    return ans;
}

void solve()
{
    std::cin >> n;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        insert(a[i]);
    }
    int sumxor = 0;
    for (int i = 1; i <= n; i++)
    {
        sumxor = std::max(sumxor, find(a[i]));
    }
    std::cout << sumxor << '\n';
}

|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  图论     ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|


------------位运算优化可达性------------------------------------------------------
bitset
//bits写法
    for(int j=1;j<=n;j++){
先按到达循环,保证用的都处理好了,比如4,1
    用4时4已经是处理好的
思路还是中转站
但是bitset可以用|实现i直达j把j的全给i
        for(int i=1;i<=n;i++){
            if(bit[i][j]){
            a|=,a大于等于原先
                bit[i]|=bit[j];
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<bit[i][j]<<" ";
        }cout<<endl;
    }


----------------djstra 最小生成树-------------------------------------------------------
单源最短路
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({ans[start],start});
    while(pq.size()){
        auto now=pq.top();
        pq.pop();
        if(now.first>ans[now.second])continue;
    //起点到该点距离大于已求出距离,不需要再进队
        for(auto [d,t]:vec[now.second]){
            int w=d+now.first;
            if(w<ans[t]){
            //只有小于的情况才需要更新进队
            //否则不需要
                ans[t]=w;
                pq.push({w,t});
            }
        }
    }



------------------kru最小生成树--------------------------------------------------------------
struct edge
{
    int s,e,val;
    edge(int st=0,int en=0,int va=0):
    s(st),e(en),val(va){}
    void reset(int st,int en,int va){
        s=st;e=en;val=va;
    }
    bool operator<(edge &b){
        return val<b.val;
    }
}ed[200000+9];
int st[5009];
int find(int i){
    if(st[i]==i)return i;
    return st[i]=find(st[i]);
}
    
    sort(ed+1,ed+1+m);
    for(int i=1;i<=n;i++){
        st[i]=i;
    }
    int num=0;
    int ans=0;
    for(int i=1;i<=m;i++){
        int l=find(ed[i].s);
        int r=find(ed[i].e);
        if(l==r)continue;
        st[l]=st[r];
        num++;
        ans+=ed[i].val;
        if(num==n-1)break;
        else if(i==m&&num<n-1){
            cout<<"orz";
            return 0;
        }
    }
    cout<<ans;




--------------prim 每次选择最小的点加入并更新新的点------------------------------------------------






-------------tarjan缩点算法----------------------------------------------------------------------
缩点
set<pair<int, int>> st; //用于去重边
//st不存在,find返回.end(),end不是任何一个成员
vector<vector<int>> tu; //新图
vector<int> ru; //新图入度
int ti = 1; //时间
bool used[NUM];//是否在栈内
int belong[NUM];//属于哪个ql,不是ql单独成一个
stack<int> s;
vector<int> ft(NUM, -1); // 发现时间
int pmt[NUM]; //最快到旁边时间
vector<vector<int>> ql;
 // 强连通分量列表，下标从0开始

void suo(int i) {
    ft[i] = pmt[i] = ti;
    ti++;
    s.push(i);
    used[i] = 1;
    for (auto t : vec[i]) {
        if (ft[t] == -1) {
            //还没有用过
            suo(t);
            pmt[i] = min(pmt[i], pmt[t]);
            //比较当前pmt和t的pmt
        } else if (used[t] == 1) {
            //在栈内
            pmt[i] = min(pmt[i], ft[t]);
            //比较pmt和t出现时间
        }
    }
    if (ft[i] == pmt[i]) {
        vector<int> t;
        int tot = 0;
        //计算权值
        while (1) {
            int now = s.top();
            s.pop();
            tot += val[now];
     注       //按照要求更新权值
     意       used[now] = 0; 
     更       //必须不在栈内
     新       belong[now] = ql.size(); // 顺序编号
    u和b       t.push_back(now);
            if (now == i) break;
        }
        va[ql.size()] = tot; // 记录当前强连通分量的权值和
        ql.push_back(t); // 将当前强连通分量添加到列表中
    }
}
主函数使用:
        for(int i=1;i<=n;i++){
            if(ft[i]==-1)suo(i);
        }
构建新图
    for (int i = 1; i <= n; ++i) {
        for (int t : vec[i]) {
        //i和vec[i]保证了是按照原来的方向
            int from = belong[i];
            int to = belong[t];
        //belong[i]记录i属于哪个ql
            if (from != to) {
                if (st.find({from, to}) == st.end()) {
                    tu[from].push_back(to);
                    ru[to]++;
                    st.insert({from, to});
                }
            }
        }
    }
动态规划和拓扑排序计算权值
    在拓扑中调用dp更新可以保证一一对应不会出错
        dp[i]记录
        注意初始化
        for (int v : tu[u]) {
            if (--ru[v] == 0) {
                q.push(v);
            }
            dp[v] = max(dp[v], dp[u] + va[v]);
            result = max(result, dp[v]);
        }


 遍历图找最远到达
void dfs(int now){
    for(auto t:vec[now]){
        if(ans[t]<ans[now]){
        //最大的才需要去修改
            ans[t]=ans[now];
            dfs(t);
        }
    }
}

    vec[e].push_back(s);
    //要找最远,记录到达它的
    //反向建图
        if(s==n||e==n){
            ans[s]=n;
        }
    }
    for(int i=1;i<=n;i++){
        if(!ans[i])ans[i]=i;
    }//初始化最优为自己
    for(int i=n;i>0;i--){
        if(vec[i].size())dfs(i);
        //如果有,dfs遍历
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<vcx;
    }








|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  树     ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|

------------哈夫曼树------------------------------------------------------------------
哈夫曼树   次数多的在靠上方
unordered_map<char,int>hx;
vector<vector<int>>vec;//树
struct cnode{
    char val=' ';
    int ind=-1;
    int num=0;
    int l=-1,r=-1;
}node[200];
int si=0;
struct cmp{
    bool operator()(cnode&a,cnode&b){
        if(a.num==b.num){
            return a.ind>b.ind;
    // 数量相同,ind小的先加进去
        }
        return a.num>b.num;
        //大的最后去建树
    }
};
priority_queue<cnode,vector<cnode>,cmp>pq;
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    string s;
    cin>>s;
    for(auto t:s){
        hx[t]++;
    }
    for(auto [a,num]:hx){
        int ind=++si;
        node[ind].val=a;
        node[ind].num=num;
        node[ind].ind=ind;
        pq.push(node[ind]);
    }
    while(pq.size()>1){
/*
哈夫曼树核心,将小的两棵树合并后重新放入
最后剩余的一棵树就是答案

auto now=pq.top();
pq.pop();
int ind=++si;
node[ind].ind=ind;
node[ind].num=now.num+pq.top().num;
node[ind].l=now.ind;
node[ind].r=pq.top().ind;
pq.pop();
pq.push(node[ind]);
}
queue<int>q;
int p=0;
int tot=0;
q.push(pq.top().ind);
while(q.size()){
/*
建造出来的树第0层的元素需要0bit
第i层的有效元素每个需要 i bit

int size=q.size();
int k=p++;//k是bit数
while(size--){
    auto now=q.front();
    q.pop();
    if(node[now].val!=' ')tot=tot+k*node[now].num;
    if(node[now].l!=-1)q.push(node[now].l);
    if(node[now].r!=-1)q.push(node[now].r);
}
}
cout<<tot<<endl;





---------------最近公共祖先-------------------------------------------------------------

vector<int>vec[N];
int dep[N];
int st[N][29];

int lca(int i,int j){
    if(dep[i]<dep[j])swap(i,j);
    for(int k=0;k<=20;k++){
        if((dep[i]-dep[j])&(1<<k)){
            i=st[i][k];
        }
    }
    if(i==j)return i;
    for(int k=20;k>=0;k--){
        if(st[i][k]!=st[j][k]){
            i=st[i][k];
            j=st[j][k];
        }
    }
    return st[i][0];
}

int 暂时不知道形容(int i,int j){
//i和j的最近祖先是j
//找i的最大非j祖先
	for(int k=20;k>=0;k--){
		if(dep[st[i][k]]>dep[j]){
			i=st[i][k];
		}
	}
	return i;
}

signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int n,m;
    cin>>n>>m;
    for(int i=1;i<n;i++){
        int s,e;
        cin>>s>>e;
        vec[s].push_back(e);
        vec[e].push_back(s);
        
    }
    
    int mx_val=0;
    int mx_ind=0;
    for(int i=1;i<=n;i++){
        if(vec[i].size()>mx_val){
            mx_val=vec[i].size();
            mx_ind=i;
        }
    }

    queue<int>q;
    q.push(mx_ind);
    dep[mx_ind]=1;
    while(q.size()){
        int size=q.size();
        while(size--){
            auto now=q.front();
            q.pop();
            for(auto t:vec[now]){
                dep[t]=dep[now]+1;
            // 深度
                st[t][0]=now;
            // 2^0祖先
                q.push(t);
            }
        }
    }
    
    for(int k=1;k<=20;k++){
        for(int i=1;i<=n;i++){
            if(st[i][k-1]!=0){
                st[i][k]=st[st[i][k-1]][k-1];
            }
        }
    }
    int mx=0;

    while(m--){
        int l,r;
        cin>>l>>r;
        int t=dep[l]+dep[r]-2*dep[lca(l,r)];
        // cout<<t<<endl;
        if(t&1)t=t/2+1;
        else t=t/2;
        mx=max(mx,t);
    }
    cout<<mx<<endl;

}

|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  dp     ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|
dp的滚动优化方法,关键在于找到会被

0/1背包   <=j的会被多次复用且复用的必须是更新前的,所以j--即可自身滚动
完全背包  如果这个能放且放上最优,就放上,放上之后还能继续放,基于已更新去更新 j++


------------简单背包dp---------------------------------------------------------------------


01不超重背包//不超重的最大价值
dp[i][j]前i种在重量j下最大价值

                         | dp[i-1][j]  第i件不放
状态转移方程  dp[i][j]=max| 
                         | dp[i-1][j-w]+val 放上去

    for(int i=1;i<=n;i++){
        for(int j=1;j<=weight;j++){
            if(w[i]<=j){
                a[i][j]=max(a[i-1][j],a[i-1][j-w[i]]+v[i]);
            }
            else{
                a[i][j]=a[i-1][j];
            }
        }
    }

滚动数组优化
    在dp中,每次需要用到上次的w<=现在j的  因为j-w[i]<=j
    所以,大于j的只需要更新一次
    小于j的会被后面的多次复用
    
    可以j--来实现自身滚动

    for(int i=1;i<=n;i++){
        for(int j=weight;j>=0;j--){
            if(w[i]<=j){
                a[j]=max(a[j],a[j-w[i]]+v[i]);
            }
            else{
                a[j]=a[j];
            }
        }
    }


    完全背包 基于已更新去更新 例如 0 0 0 6
             变成 2 0 0 6
                  2 4 0 6
                  2 4 6 8

             | dp[j]
    dp[j]=max|
             | dp[j-w]+val

    for(int i=1;i<=n;i++){
        for(int j=1;j<=weight;j++){
                if(j>=w[i])a[j]=max(a[j],a[j-w[i]]+v[i]);
            }
        }
    }
    
    
01最低重量背包//达到重量的最小代价
前i种在重量j下最小代价
                 |dp[i-1][j]       不用
    dp[i][j]=min |dp[i-1][j-w]+val 用上
                 |val              val>j

    for(int i=1;i<=n;i++){
        for(int j=1;j<=weight;j++){
            if(w[i]>=j){
                dp[i][j]=min(dp[i-1][j],v[i]);
            }else{
                dp[i][j]=min(dp[i-1][j],dp[i-1][j-w[i]]+v[i]);
            }
        }
    }
    完全背包
    for(int i=1;i<=n;i++){
        for(int j=1;j<=weight;j++){
            if(w[i]>=j)dp[j]=min(dp[j],v[i]);
            else{
                dp[j]=min(dp[j],dp[j-w[i]]+v[i]);
            }
        }
    }



分组背包,每组最多选1个

dp[i][j]  前i组重量j最大价值

             |dp[i-1][j]        不用本组
dp[i][j]=max |dp[i][j]          使用本组其他成员
             |dp[i-1][j-w]+val  使用这个

    for(int i=1;i<=n;i++){
        for(int j=1;j<=v;j++){
            dp[i][j]=max(dp[i][j],dp[i-1][j]);
            //使用本组其他成员或者不使用当前
            for(auto[wei,val]:a[i]){
                if(j>=wei){
                    dp[i][j]=max(dp[i][j],dp[i-1][j-wei]+val);
                }
            }
        }
    }

    for(int i=1;i<=n;i++){
        for(int j=v;j>=1;j--){
        //类似于背包dp,大状态更新需要小状态
            for(auto[wei,val]:a[i]){
                if(j>=wei){
                    dp[j]=max(dp[j],dp[j-wei]+val);
                }
            }
        }
    }

多重背包 第i件物品有mi个
二进制优化
    把m拆成 1 2 4 ...2^x k
    那么这些去组合可以表示1~m的任何数
    时间复杂度 nw∑logm
    int fist=1;
    while(num>=fist){
        a.push_back({val*fist,wei*fist});
        num-=fist;
        fist*=2;
    }
    if(num>0)a.push_back({val*num,wei*num});

    最优方法为单调栈 O(nwC)

--------------降维优化的dp-----------------------------------------------------------------------------------
    int mod=1;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(mod==1){
                //上一轮是d2
                if(j>=a[i]){
                    d1[j]=max(d2[j],d2[j-a[i]]+b[i]);
                }else{
                    d1[j]=d2[j];
                }
            }else{
                //上一轮是d1
                if(j>=a[i]){
                    d2[j]=max(d1[j],d1[j-a[i]]+b[i]);
                }else{
                    d2[j]=d1[j];
                }
            }
        }
        mod^=1;
        //mod=1,d1存储结果,本轮结束mod=0
        //mod=0,d2存储结果,本轮结束mod=1
    }

    if(mod==0){
        //d1
        cout<<d1[m]<<endl;
    }else{
        //d2
        cout<<d2[m]<<endl;
    }


---------------最长递增子序列-----------------------------------------------------------------------
int dd(vector<int>& a) {
    vector<int>tail(a.size()+1);
    tail[0]=-1e9;
    //单调不增换成1e9
    int mxtail=tail[0];
    int mxlen=0;
    for(auto t:a){
        if(t>mxtail){
            //修改>=可以实现单调不减
            tail[++mxlen]=t;
            mxtail=tail[mxlen];
        }else{
            auto it=upper_bound(tail.begin()+1,tail.begin()+1+mxlen,t)-tail.begin();
            tail[it]=t;
            if(it==mxlen)mxtail=tail[it];
        }
    }
    return mxlen;
}



最长公共子序列
string LCS(const string& a, const string& b) {
    int n = a.size(), m = b.size();
    // dp[i][j] 表示 a[0..i-1] 与 b[0..j-1] 的 LCS 长度
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

    // 1. 填表
    for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= m; ++j)
            if (a[i - 1] == b[j - 1])
                dp[i][j] = dp[i - 1][j - 1] + 1;
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);

    // 2. 回溯构造 LCS 字符串
    string res;
    for (int i = n, j = m; i && j; ) {
        if (a[i - 1] == b[j - 1]) {
            res.push_back(a[i - 1]);
            --i; --j;
        } else if (dp[i - 1][j] >= dp[i][j - 1])
            --i;
        else
            --j;
    }
    reverse(res.begin(), res.end());
    return res;
}



----------------递推-----------------------------------------------------------------------
1.记忆化搜索/dp
2.生成函数(具体问题具体分析)
3.矩阵快速幂

------------------矩阵快速幂---------------------------------------------------------

// int usedsize = + ;
struct Matrix {
	long long c[19][19];
} A,I;
Matrix operator*(const Matrix &x,const Matrix &y) {
	Matrix a;
	for(int i=1; i<=usedsize; i++){
		for(int j=1; j<=usedsize; j++){
            a.c[i][j]=0;
        }
    }
	for(int i=1; i<=usedsize; i++){
        for(int j=1; j<=usedsize; j++){
            for(int k=1; k<=usedsize; k++) {
				a.c[i][j]+=x.c[i][k]*y.c[k][j]%mod;
				a.c[i][j]%=mod;
			}
        }
    }	
	return a;
}

Matrix qp(Matrix a,int b){
    Matrix ans;
    for(int i=1;i<=usedsize;i++){
        for(int j=1;j<=usedsize;j++){
            if(i==j)ans.c[i][j]=1;
            else ans.c[i][j]=0;
        }
    }

    while(b>0){
        if(b&1)ans=ans*a;
        a=a*a;
        b>>=1;
    }
    return ans;
}


矩阵快速幂求递推
f1,f2...fk已知
那么fn,fn-1...fn-k+1=[fn-1,fn-2...fn-k ]  [矩阵A]

那么,我们可知fn,...fn-k+1= [fk,...f1][矩阵A]^(n-k)

比如斐波那契数列 f0=1,f1=1
fn,fn-1= f2,f1 |[1 , 1]|^(n-2)
               |[1 , 0]|


void solve(){
    int n;
    cin>>n;

    //[fn,fn-1]=[f1,f0][A]^(n-1)
    //Sum  c[i][1]*base[usedsize-i]

    //[fn,fn-1]=[f2,f1][A]^(n-2)
    //Sum  c[i][1]*base[usedsize-i+1]
    Matrix a=qp(A,n-1);

    int ans=0;
    for(int i=1;i<=usedsize;i++){
        ans=(ans+a.c[i][1]*base[usedsize-i])%mod;
    }
    cout<<ans<<endl;
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
    A.c[1][1]=A.c[1][2]=A.c[2][1]=1;
    cin>>base[0]>>base[1];

    T
	
}




|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  搜索     ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|




|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  字符串     ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|

------------KMP--------------------------------------------------------------------------------
vector<int>pre(string &a){
    int n=a.size();
    vector<int>ans(n);
    int count=0;
    for(int i=1;i<n;){
        if(a[i]==a[count]){
            count++;
            //有公共前缀,可以返回到公共前缀
            ans[i]=count;
            i++;
        }else if(count!=0){
            count=ans[count-1];
            //从上一公共前缀处判断
        }else{
            //没有前缀,为0
            ans[i]=0;
            i++;
        }
    }
    return ans;
}
int check(string&da,string&xiao){
    if(xiao.size()==0||da.size()<xiao.size())return -1;
    //不可能的情况
    vector<int>che=pre(xiao);
    int now=0,t=0;
    while(now<=da.size()){
    //<=可以判断恰好在末尾出现情况
        if(t==xiao.size())return now-t;
        //++操作使得等于是找到
        
        if(da[now]==xiao[t]){
            now++;
            t++;
        }else if(t>0){
            t=che[t-1];
        }else now++;
    }
    return -1;
}
vector<int> check_all(string &da,string &xiao) {
    vector<int> che = pre(xiao);  
    vector<int> ans;
    int t = 0;
    for (int now = 0; now < da.size(); now++) {
        while (t > 0 && da[now] != xiao[t]) t = che[t - 1];
        if (da[now] == xiao[t]) t++;
        if (t == xiao.size()) {
            ans.push_back(now - t + 1);
            t = che[t - 1];  // 利用前缀函数继续查找
        }
    }
    return ans;  // 总时间 O(m + n)
}


-------------AC自动机-------------------------------------
给定 个模式串 和一个文本串 ，求有多少个不同的模式串在文本串里出现过。
两个模式串不同当且仅当他们编号不同

int ch[N][30]; // 存储字典树上的树边（以及转移边）指向的节点
int ne[N]; // 存储字典树上每个节点的回跳边指向的节点
int idx = 0; // 用于给字典树上的节点编号
char s[N], t[N]; // 模式串与文本串
int cnt[N]; // 表示某个节点记录的的字符串在输入的模式串中出现的次数
int getnum(char c)
{
    return c - 'a';
}
void insert(char str[])
{ // 插入操作，建立字典树
    int p = 0;
    for (int i = 0; str[i]; i++)
    {
        int j = getnum(str[i]);
        if (!ch[p][j])
            ch[p][j] = ++idx;
        p = ch[p][j];
    }
    cnt[p]++;
}
void build()
{ // 建立AC自动机
    std::queue<int> q;
    for (int i = 0; i < 26; i++)
        if (ch[0][i])
            q.push(ch[0][i]);
    // 深度为1的节点（与根节点直接相连）的回跳边指向根节点
    while (!q.empty())
    {
        int u = q.front();
        for (int i = 0; i < 26; i++)
        {
            int v = ch[u][i];
            if (v) // 如果节点u存在存储字符i的子节点v
            { // 为v建立回跳边
                ne[v] = ch[ne[u]][i]; // v的回跳边 指向 v的父节点u的回跳边指向的存储字符i的子节
                点ch[ne[u]][i]
                q.push(v);
            }
            else
                ch[u][i] = ch[ne[u]][i]; // 如果没有满足的子节点，就建立转移边到达目标节点
        }
        q.pop();
    }
}
int query(char str[])
{
    int ans = 0;
    for (int k = 0, i = 0; str[k]; k++) // 遍历主串中的每一个字符
    {
        i = ch[i][getnum(str[k])]; // i指向主串，沿着树边或者转移边移动
        for (int j = i; j && (cnt[j] != -1); j = ne[j]) // j指向模式串，沿着回跳边移动，直到
        j指向根节点或者j指向的节点已经被计算过
        {
            ans += cnt[j];
            cnt[j] = -1;
        }
    }
    return ans;
}


---------------manache----------------------------------------------------------------------------------

    d1[i]以i为中心最长奇数半径长度
    最长回文串2*d1[i]-1
    起始位置下标 i-d1[i]+1
    终止        i+d1[i]-1

    d2[i]i和i-1为中心偶数半径长度
    最长回文串长度2*d2[i]
    起始位置下标 i-d2[i]
    终止        i+1+d2[i]

    vector<int> d1(n);
    for (int i = 0, l = 0, r = -1; i < n; i++) {
        int k = (i > r) ? 1 : min(d1[l + r - i], r - i + 1);
        while (0 <= i - k && i + k < n && s[i - k] == s[i + k]) {
            k++;
        }
        d1[i] = k--;
        ans=max(ans,2*d1[i]-1);
        if (i + k > r) {
            l = i - k;
            r = i + k;
        }
    }

    vector<int> d2(n);
    for (int i = 0, l = 0, r = -1; i < n; i++) {
        int k = (i > r) ? 0 : min(d2[l + r - i + 1], r - i + 1);
        while (0 <= i - k - 1 && i + k < n && s[i - k - 1] == s[i + k]) {
            k++;
        }
        d2[i] = k--;
        ans=max(ans,2*d2[i]);
        if (i + k > r) {
            l = i - k - 1;
            r = i + k;
        }
    }



void solve()
{
    std::string s, str;
    std::cin >> s;
    str.push_back('~');
    for (const auto &ch : s)
    {
        str.push_back('|');
        str.push_back(ch);
    }
    str.push_back('|');
    d[1] = 1;
    int l = 1, r = 1;
    int n = str.length() - 1;
    for (int i = 2; i <= n; i++)
    {
        if (i <= r)
            d[i] = std::min(d[r - i + l], r - i + 1);
        while (str[i - d[i]] == str[i + d[i]])
            d[i]++;
        if (i + d[i] - 1 > r)
            l = i - d[i] + 1, r = i + d[i] - 1;
    }
    int ans = 0;
    for (int i = 2; i <= n; i++)
    {
        ans = std::max(ans, d[i] - 1);
    }
    std::cout << ans << std::endl;
}


|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  数学     ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|

----------------三分求单峰函数最值--------------------------------------
constexpr double eps = 1e-10;
int n;
double a[N], b[N], c[N];
double f(double x)
{
    double res = -1e9;
    for (int i = 1; i <= n; i++)
    {
        res = std::max(res, a[i] * x * x + b[i] * x + c[i]);
    }
    return res;
}
void solve()
{
    std::cin >> n;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i] >> b[i] >> c[i];
    }
    double l = 0, r = 1000;
    while (r - l > eps){
        double mid1 = (2 * l + r) / 3;
        double mid2 = (l + 2 * r) / 3;
        if (f(mid1) > f(mid2)){
            l = mid1;
        }
        else{
            r = mid2;
        }
    }
    std::cout << std::fixed << std::setprecision(4) << f(l) << '\n';
}






-------------------------快速幂  b>=0  a^(b^c)%mod特殊求解-----------------------------|

int qp(int a,int b){
//利用分解,将a^b换成a1*a2...
//举例 b=13 12,1  3,4  1,8
//a1*a4*a8
    int ans=1;
    while(b>0){
        if(b&1)ans=ans*a;
        a=a*a;
        b>>=1;
    }
    return ans;
}


int qp(int a,int b,int mod){
    int ans=1;
    a%=mod;
    while(b>0){
//b>0来避免错误情况
        if(b&1)ans=a*ans%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

通过欧拉定理来简化幂运算:
欧拉定理:
    对于互质的a,b
    a^oula(b)%b=1;
    互质那么a^n%mod==a^(n%oula(mod))%mod

    不互质 a^n%mod==a^(n%oula(mod)+oula(mod))%mod

int oula(int x){
    int ans=x;
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            while(x%i==0)x/=i;
            ans-=ans/i;
        }
    }
    if(x>1)ans-=ans/x;
    return ans;
}
int qp(int a,int b,int c,int mod){
    //计算a^(b^c)%mod
    //当a与mod互质 a^(b^c)%mod=a^(b^c% oula(mod) )%mod
    //数学原理 a与mod互质 那么a^oula(mod)=1

    //当a与mod不互质的时候 
    //a^(b^c)%mod=a^(b^c%oula(mod)+oula(mod))%mod;

    int t=oula(mod);
    int p=qp(b,c,t);
    if(gcd(a,mod)!=1)p=p+t;
    return qp(a,p,mod);
}



-----------------乘法逆元-----------------------------------------------------
求单个(mod是质数且互质)
qp(a,mod-2)
//mod是质数且互质
来源:
    费马小定理:
        欧拉定理 a与n互质 a^(oula(n))=1
        逆元是a^(oula(n)-1)
        质数的欧拉函数是n-1
        所以最后是qp(a,mod-2)

a和mod互质但是mod不是质数:
欧拉定理:
    a^oula(mod)=1

    qp(a,oula(mod)-1);




求一组:

inv[1]=1;//1和1始终是
for(int i=2;i<min(p,N);i++){
    inv[i]=(p-p/i)*inv[p%i]%p;
//i项是(p-p/i)*inv[p%i]%p
}



进阶,逆元递推公式:
累乘逆元递推:根据si和inv[N]与ai去求递推公式

    inj[N]=qp(j[N],mod-2)
    for(int i=N;i>=1;i--){
        inj[i-1]=i*inj[i];
    }

    j[n]=n*j[n-1]  *同时inj[n]

    1=n*inj[n]  *j[n-1]

    所以inj[n-1]=n*inj[n]


再进阶,求任意n个数的逆元
理论:
    // pf[i]=pf[i-1]*a[i]%mod
    // invpf[n]=qp(pf[n],mod-2)
    
    // //pf[i-1]*a[i]*invpf[i]=1

    // inv(a[i])=pf[i-1]*invpf[i]

    // invpf[i-1]=a[i]*invpf[i]

代码:
i64 invs = inv(premul[n], p);
for (int i = n; i >= 1; i--)
{
    inva[i] = premul[i - 1] * invs % p;
    invs = invs * a[i] % p;
}


----------------公约数----------------------------------------------------------------
gcd性质

gcd(a,0)=a   gcd(a,b,c)=gcd(gcd(a,b),c)

gcd(a,b)=gcd(a-i*b,b)    

区间gcd(a1,a2,a...,an)=gcd(a1,a2-a1,...an-an-1)
//差分的性质

区间修改后 gcd(al+x,al+1+x,....ar+x)
          =gcd(al+x,al+1-al, ... ar-ar-1) 

gcd(i,j)可以表示为sum{ oula(d) }  
gcd(i,j)%d==0  也就是i%d==0,j%d==0


二进制gcd
long long gcd(long long t1,long long t2){
	if(t1-t2==0){
		return t2;
	}
	if(t2==0){
		return t1;
	}
	else{
		long long chu=1;
		while(t1%2==0&t2%2==0){
			chu*=2;
			t1/=2;t2/=2;
		}//cout<<min(t2,t1)<<" "<<abs(t2-t1)<<endl;
		while(t1%2==0){
			t1/=2;
		}
		while(t2%2==0){
			t2/=2;
		}
		return chu*gcd(min(t2,t1),abs(t2-t1));
	}
}




快速gcd
预处理 1e6 内数的最小三个因子 + 预处理 1e3 内 GCD 表的常数级 GCD 查询算法，
适用于多次查询 <= 1e6 的 GCD，单次查询 O(1)，预处理 O(2e6)。

const int  v = 1000000, radio = 1000;

int np[v + 10], prime[v + 10], cnt;
int k[v + 10][3];
int _gcd[radio + 10][radio + 10];
void pre(){
	k[1][0] = k[1][1] = k[1][2] = 1;
    np[1] = 1;
    for(int i = 2; i <= v; i++) {
        if(!np[i]) prime[++cnt] = i, k[i][2] = i, k[i][1] = k[i][0] = 1;
        for(int j = 1; prime[j] * i <= v; j++) {
            np[i * prime[j]] = 1;
            int *tmp = k[i * prime[j]];
            tmp[0] = k[i][0] * prime[j];
            tmp[1] = k[i][1];
            tmp[2] = k[i][2];
            if(tmp[1] < tmp[0]) swap(tmp[1], tmp[0]);
            if(tmp[2] < tmp[1]) swap(tmp[2], tmp[1]);
            if(i % prime[j] == 0) break;
        }
    }
    for(int i = 1; i <= radio; i++) _gcd[i][0] = _gcd[0][i] = i;
    for(int _max = 1; _max <= radio; _max++)
        for(int i = 1; i <= _max; i++)
            _gcd[i][_max] = _gcd[_max][i] = _gcd[_max % i][i];
}
int gcd(int a, int b) {
    int g = 1;
    for(int tmp, i = 0; i < 3; i++) {
        if(k[a][i] > radio) {
            if(b % k[a][i] == 0) tmp = k[a][i];
            else tmp = 1;
        }
        else tmp = _gcd[k[a][i]][b % k[a][i]];
        b /= tmp;
        g *= tmp;
    }
    return g;
}



求 gcd(a1^b1,a2^b2)

根本原理
    // gcd(a,b)=  p1^min(a1,b1) *p2^min(a2,b2)*p3...
    // gcd(a^n,b^m)=p1^mid(a1*n,b1*m) *p2(a2*n,b2*m)

                //思路1,TLE  O( T * N^0.25 )
                //时间复杂度在质因数分解找因数上面    
                    //找出a,b的最大公约数
                    //将公约数分解
                    //对于每个质因子,取a,b之中的最大值
                        // for(auto p:pp){
                        //     ans=ans*qp(p,min(pr1[p]*b1,pr2[p]*b2))%mod;
                        // }
//思路2 递归分解
    //每次找出e=gcd(a1,a2)
    // a1=e*x  a2=e*y
    //提出e^min(b1,b2)
    //接下来求 gcd(x^b1,y^b2*e^(b2-min()))
    //因为gcd(x,y)=1
    //也就是求 gcd(x^b1,e^(b2-min()))

    //通过gcd每次找出所有可以计算质因子
    //减少找质因子的时间
    //并且通过gcd(x,y)=1优化为(a1/e,b1,e,b2-b1)
int geta(int a1,int b1,int a2,int b2){
    if(b1>b2){
        swap(b1,b2);
        swap(a1,a2);
    }
    int e=gcd(a1,a2);

    if(e==1)return 1;
    return qp(e,b1)*geta(a1/e,b1,e,b2-b1)%mod;
}
 
-----------------前置知识和性质------------------------------------------------------------

当k>1的时候   在k与2k之间一定存在一个素数

10以上的素数末位一定是 1,3,7,9

n和n+1一定互质   

连续的三个奇数互质
    那么,在连续的奇数中加入一个偶数可以获得k+1的互质数列
    1 2 3 5
    7 8 9 11
    13

当n<素数p时
1      2       3 4 ... n
p+1    p+2         ...  
2*p+1  2*p+2 
...
n*p+1  n*p+2
满足任一个数与其上下左右互质
首先 i和i+1互质
gcd(i*p+j,p)=gcd(j,p)互质



------------------------素数判断------------------------------------------------------------
求单个 mr log^3

random_device rd;
mt19937 gen(rd());

int mul(int a, int b, const int mod){
	int d =a*(long double)b/mod;
	int ret =a*b-d*mod;
	if(ret < 0)
		ret +=mod;
	if(ret >= mod)
		ret -=mod;
	return ret;
}

int Pow(int x, int k, const int mod){
	int ret =1;
	for(; k; x =mul(x, x, mod), k >>=1) if(k&1) ret =mul(ret, x, mod);
	return ret;
}

bool mr(int p){
	if(p < 2) return 0;
	if(p == 2) return 1;
	if(p == 3) return 1;
	uniform_int_distribution<int> Rand(2, p-2);
	int d =p-1, r =0;
	while(!(d&1)) ++r, d >>=1;
	for(int k =0; k < 10; ++k){
		int a =Rand(gen);
		int x =Pow(a, d, p);
		if(x == 1 || x == p-1) continue;
		for(int i =0; i < r-1; ++i){
			x =mul(x, x, p);
			if(x == p-1) break;
		}
		if(x != p-1) return 0;
	}
	return 1;
}

以下是求最大因子的最优算法

#define ll long long
#define lll __int128

inline ll plus2(ll a, ll b, const ll M){
	ll d =(a+(long double)b)/M+0.5;
	ll ret =a+b-d*M;
	if(ret < 0)
		ret +=M;
	return ret;
}

inline ll plus1(const lll a, const lll b, const lll M){
	lll c =a+b;
	if(c >= M)
		return c-M;
	else
		return c;
}

inline ll getnext(ll x, ll c, ll n){ return plus1(mul(x, x, n), -c, n); }

ll pr(ll n){
	if(n == 4) return 2;
	std::uniform_int_distribution<ll> Rand(3, n-1);
	ll x =Rand(gen), y =x;
	ll c =Rand(gen);
	ll d =1;
	
	x =getnext(x, c, n);
	y =getnext(y, c, n), y =getnext(y, c, n);
	for(int lim =1; x != y; lim =min((long long)128, lim<<1)){
		ll cnt =1;
		for(int i =0; i < lim; ++i){
			ll tmp =mul(cnt, abs(plus1(x, -y, n)), n);
			if(!tmp)
				break;
			cnt =tmp;
			x =getnext(x, c, n);
			y =getnext(y, c, n), y =getnext(y, c, n);
		}
		d =gcd(cnt, n);
		if(d != 1)
			return d;
	}
	return n;
	
}

ll mxp;

inline void push(ll p){
	if(p > mxp)
		mxp =p;
}


void dfs(ll n){
	srand(time(0));
	ll d =pr(n), d2;
	while(d == n)
		d =pr(n);
	d2 =n/d;
	if(mr(d))
		push(d);
	else
		dfs(d);
	if(mr(d2))
		push(d2);
	else
		dfs(d2);
}

ll getfact(ll n){
	mxp =0;
	if(mr(n))
		return n;
	else
		dfs(n);
	return mxp;
}




求一串:
素数筛:
关键,i%prime[j]==0,break
// 只根据最小质因子筛除

bool is[N];
vector<int>pr;

void shai(){
    for(int i=2;i<N;i++){
        if(!is[i])pr.push_back(i);
        for(int j=0;j<pr.size()&&pr[j]*i<N;j++){
            is[pr[j]*i]=1;
            if(i%pr[j]==0)break;
        }
    }
}


-----------质因数分解------------------------------------------------------------------

若 n= π { p^k }

那么n的正约数数量为 π { k_i + 1 } 选0,1,...k_i个



进一步,如果 n%pq==0,且p,q互质

    也就是说,k_i只能只分配给p,q之一

    可以给p 0个 q 1,2,...,k_i
         q 0个 p 1,2,...,k_i个
    也可以都不给 1种

    每个p的贡献是2*k_i+1
    再接着,不能p,q都是0,所以最后结果要-1

    也就是 π{ 2*k_i + 1 } - 1
 
            对于n|pq,r=p/q,p<=q,问r有多少种
            
            分解, p给0,q给1...k_i q给0 p给1...k_i pq都不给 2*k_i+1

            在之后,不能都为0, π{  }-1,又因为p<=q,结果/2

            r可以取1 ,再补上去1 (π{ 2*k_i + 1 } + 1)/2


求单个最快:
por算法:(n^0.25)

random_device rd;
mt19937 gen(rd());

int mul(int a, int b, const int mod){
	int d =a*(long double)b/mod;
	int ret =a*b-d*mod;
	if(ret < 0)
		ret +=mod;
	if(ret >= mod)
		ret -=mod;
	return ret;
}

int Pow(int x, int k, const int mod){
	int ret =1;
	for(; k; x =mul(x, x, mod), k >>=1) if(k&1) ret =mul(ret, x, mod);
	return ret;
}

bool mr(int p){
	if(p < 2) return 0;
	if(p == 2) return 1;
	if(p == 3) return 1;
	uniform_int_distribution<int> Rand(2, p-2);
	int d =p-1, r =0;
	while(!(d&1)) ++r, d >>=1;
	for(int k =0; k < 10; ++k){
		int a =Rand(gen);
		int x =Pow(a, d, p);
		if(x == 1 || x == p-1) continue;
		for(int i =0; i < r-1; ++i){
			x =mul(x, x, p);
			if(x == p-1) break;
		}
		if(x != p-1) return 0;
	}
	return 1;
}


int tara[]={2,3,5,7};
int f(int x,int c,int n){
    return __int128(x*x+c)%n;
}
int por(int n){
    for(int i=0;i<4;i++){
        if(n%tara[i]==0)return tara[i];
    }
    uniform_int_distribution<int> rad(1,n-2);

    while(1){
        int x=rad(gen);
        int y=x;
        int c=rad(gen);
        int d=1;
        while(d==1){
            x=f(x,c,n);
            y=f(f(y,c,n),c,n);
            d=gcd(abs(x-y),n);

        }
        if(d!=n)return d;

    }
}
vector<int>fen(int n){
    if(n==1){
        return {};
    }
    if (mr(n)){
        return {n};
    }
    int d=por(n);

    vector<int>l=fen(d);
    vector<int>r=fen(n/d);
    l.insert(l.end(),r.begin(),r.end());

    return l;
}



处理多个,可以搭配线性筛

bool is[N];
vector<int>pr;
int fact[N];

void pre(){
    fact[1]=1;
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.push_back(i);
            fact[i]=i;
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            is[i*pr[j]]=1;
            fact[i*pr[j]]=pr[j];
        }
    }
}

random_device rd;
mt19937 gen(rd());

__int128_t Abs(__int128_t a){
    if(a<0)return -a;
    return a;
}

int mul(int a, int b, const int mod){
	int d =a*(long double)b/mod;
	int ret =a*b-d*mod;
	if(ret < 0)
		ret +=mod;
	if(ret >= mod)
		ret -=mod;
	return ret;
}

int Pow(int x, int k, const int mod){
	int ret =1;
	for(; k; x =mul(x, x, mod), k >>=1) if(k&1) ret =mul(ret, x, mod);
	return ret;
}

bool mr(int p){
	if(p < 2) return 0;

    if(p<N){
        return !is[p];
    }

	if(p == 2) return 1;
	if(p == 3) return 1;
	uniform_int_distribution<int> Rand(2, p-2);
	int d =p-1, r =0;
	while(!(d&1)) ++r, d >>=1;
	for(int k =0; k < 10; ++k){
		int a =Rand(gen);
		int x =Pow(a, d, p);
		if(x == 1 || x == p-1) continue;
		for(int i =0; i < r-1; ++i){
			x =mul(x, x, p);
			if(x == p-1) break;
		}
		if(x != p-1) return 0;
	}
	return 1;
}


int tara[]={2,3,5,7};
int f(int x,int c,int n){
    return __int128(x*x+c)%n;
}
int por(int n){

    if(n<N){
        return fact[n];
    }

    for(int i=0;i<4;i++){
        if(n%tara[i]==0)return tara[i];
    }
    uniform_int_distribution<int> rad(1,n-2);

    while(1){
        int x=rad(gen);
        int y=x;
        int c=rad(gen);
        int d=1;
        while(d==1){
            x=f(x,c,n);
            y=f(f(y,c,n),c,n);
            d=gcd(Abs(x-y),n);

        }
        if(d!=n)return d;

    }
}
vector<int>fen(int n){
    if(n==1){
        return {};
    }
    if (mr(n)){
        return {n};
    }
    int d=por(n);

    vector<int>l=fen(d);
    vector<int>r=fen(n/d);
    l.insert(l.end(),r.begin(),r.end());

    return l;
}


--------------求多个,筛法-----------------------------------------------------------------------------

求质因数的个数,不考虑是哪些    
    is[1]=1;
    for(int i=2;i<N;i++){
        if(is[i]==0){
            pr.push_back(i);
            is[i]=1;
            //质数的质因数是自己
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            is[i*pr[j]]=1+is[i];
            //相乘 那么合数的质因数包括i的和当前素数
            if(i%pr[j]==0)break;
        }
    }



通过筛法预处理出来一串的质因数分解过程
void pre(){
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.push_back(i);
            minfact[i]=i;
    //质数最小质因子是本身
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            is[i*pr[j]]=1;
            minfact[i*pr[j]]=pr[j];

    //合数的最小质因子是当前质数
        //筛出最大质因子j从大到小即可,但是效率会变低
            if(i%pr[j]==0)break;
        }
    }
}
vector<int> fen(int t){
    vector<int>ans;
    while(t!=1){
        ans.push_back(minfact[t]);
        t/=minfact[t];
    }
    return ans;
}

---------------互质-------------------------------------------------------------------------
欧拉函数性质:

1的欧拉函数是1

当n>2时  oula(n)一定是偶数

小于n的数与n互质总和是 sum{ k } = n*oula(n)/2

sum{ oula(d) }=n  n%d==0
推论  sum{ oula(d) }= gcd(i,j)  gcd(i,j)%d==0

两数互质 o[a*b]=o[a]*o[b]

不互质   筛法o[i*pr[j]=o[i]*pr[j]
        分解 oula(p^a)*oula(p2^a2)...
        =n*sum( 1-1/pi )




欧拉函数 n以内与n互质的数的个数

bool is[N];
vector<int>pr;
int o[N];

void pre(){
    o[1]=1;
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.push_back(i);
            o[i]=i-1;
            //质数的欧拉函数是p-1
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            is[i*pr[j]]=1;
            if(i%pr[j]==0){
                o[i*pr[j]]=o[i]*pr[j];
                // 不互质o(i*j)=o[i]*j 
                break;
            }else{
                o[i*pr[j]]=o[i]*o[pr[j]];
                //互质o(i*j)=o(i)*o(j)
            }
        }
    }
}

int oula(int x){
    int ans=x;
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            while(x%i==0)x/=i;
            ans-=ans/i;
        }
    }
    if(x>1)ans-=ans/x;
    return ans;
}


--------------互质进阶,积性函数---------------------------------------------------------

积性函数:
    a,b互质 满足f(a*b)=f(a)*f(b)就称积性函数
    当任意a,b满足 称完全积性函数
        欧拉函数
            (n以内与n互质)

完全积性函数
    当任意a,b满足f(a*b)=f(a)*f(b)称完全积性函数   
        幂函数
            a^k

积性函数的性质:
    f(n),g(n)满足是积性函数,那么f(n)*g(n)是积性函数
    
    任何数都可以分解为若干质数乘积,运用积性函数性质
    只要知道所有f(p^a)的值( f(质数的任意次方)的值)
    f(n)=f(p1^a1)*f(p2^a2)*...

狄利克雷卷积(记作 (f*g)(n) )
    d是n的正因数 对从1到n所有的正因数求和
    (f*g) = sum(f(d)*g(n/d))


积性函数:
    欧拉函数 n以内与n互质
    
    莫比乌斯函数:
        u[1]=1
        u[i]=0 i%(a*a)==0 i可以除去一个平方数
        u[i]=(-1)^k 不可以整除 k是质因数种类数

    除数函数:
        n的正约数的k次幂之和


除数函数:
    f(n,k): sum(t^k)//n%t==0
        f(n,0):因数个数
        f(n,1):因数之和

    质数f(p,k)=1+qp(p,k)

--------------再进阶 积性函数筛法计算----------------------------------
//将x分解,分解为质数的a次方和另一个已计算的合数
//那么 合数与质数的次方互质
//单独计算质数的a次方的函数值
//用积性函数性质,f(合数)*f(a^p)

    
    质因数分解:n= π(pi^ei)
    f(n,k)= π(1+ pi^k + pi^2k +...+ pi^eik)
          = π(pi^k(ei+1) -1)/(pi^k-1)
    推导:
        将n分解为t*p^e   t未知但是是常数
        t与p^e互质
        那么f(n)=f(t)*f(p^e)
        f(p^e)有因数 1,p,...,p^e
        所以f(p^e)=sum(1+p^k+...+p^ke)   q=p^k   有e+1项
                 = ( p^k(e+1) -1 )/((p^k)-1)

    对于每个质数pi去考虑
    最终结果是π( pi^k(ei+1) -1)/( pi^k -1)
    
    计算单个 质因数分解然后去计算即可

    筛法计算到n
        对应合数,分解为t*p^e形式 t是已经求出的
        注意k=0的情况即可
        k=0,f(p^e)=e+1


//计算 每个数的所有约数k次幂之和
int f[N];
vector<int>pr;
int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=ans*a;
        }
        a=a*a;
        b>>=1;
    }
    return ans;
}
void shai(int k){
    f[1]=1;
    for(int i=2;i<N;i++){
        if(!f[i]){
            f[i]=qp(i,k)+1;
            //质数是1+p^k
            pr.push_back(i);
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            if(i%pr[j]==0){
                //i是质数倍数,说明不互质
                int e=0,t=i*pr[j];
                while(t%pr[j]==0){
                    t/=pr[j];
                    e++;
                }
                //质因数分解目标i*pr[j]为互质的t和pr[j]^e
                //因为i%pr[j]==0,所以t一定是已经计算过的
                //计算p^e 1+p^k+...+p^ke  q=p^k 共有e+1项
                int p;
                if(k==0) p=e+1;
                else p=(qp(pr[j],e*k+k)-1)/(qp(pr[j],k)-1);
                f[i*pr[j]]=f[t]*p;
            }else{
                //不是质数倍数,一定与质数互质
                f[i*pr[j]]=f[i]*f[pr[j]];
                //积性函数性质
            }
            if(i%pr[j]==0)break;
            //保证只筛一次  在这里其实重复判断了
        }
    }
}



求因子个数
bool is[N];
vector<int>pr;
int factnum[N];
int minp[N];
int exp[N];

void pre(){
    factnum[1]=1;
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.push_back(i);
            minp[i]=i;
            exp[i]=1;
            factnum[i]=2;
        }
        for(auto p:pr){
            is[i*p]=1;
            minp[i*p]=p;
            if(i%p==0){
                exp[i*p]=exp[i]+1;
                factnum[i*p]=factnum[i]*(exp[i*p]+1)/(exp[i]+1);
                break;
            }
            else{
                factnum[i*p]=factnum[i]*factnum[p];
                exp[i*p]=1;
            }
        }
    }
}


--------------数论分块----------------------------------------------------------------------------

数论函数(整数上的函数)

f(x)满足某几个区间函数值相同
那么可以区间长度l*f()在sqrt(N)求出

思想:
    对于一块上的x,所有f(x)相同
    先找左端点l
    那么右端点满足r=inf(l)
    例如向下取整
    左端点l,函数值n/l
    那么右端点是(n/(n/l))

通过分块可以在sqrt(N)求出sum( f(n/i) )


例如 求sum[1,x]f(i)=|_n/i_|

    // 对于一个区间
    // 该区间的[l,r]的值都是n/l
    //左端点已知
    //对应数值是n/l   那么满足t的最后一个点是(n/t)

    int l=1;
    while(l<=x){
        int r=x/(x/l);
        int dy=(r-l+1)*(x/l);
        cout<<l<<" "<<r<<" "<<dy<<endl;
        ans+=dy;
        l=r+1;
    }


当有两个参数 n/d,m/d时
每次取交集,当前l和min(nr,mr)

    int ans=0;
    int l=1;
    while(l<=min(n,m)){
        int tn=n/l;
        int tm=m/l;
        int rn=n/tn;
        int rm=m/tm;
        int r=min(rn,rm);
        //取交集  避免出错
        ans=ans+(uo[r]-uo[l-1])*tn*tm;
        l=r+1;
    }
    
    cout<<ans<<endl;

-------------狄利克雷卷积-----------------------------------------
狄利克雷卷积:
(f*g)(n)=sum{ f(d)*g(n/d) }  n%d==0
//注意,顺序不能相反 必须f(d)*g(n/d)

        满足交换分配结合律
如果f,g都是积性函数,那么(f*g)是积性函数

若h=f*g,可以用  狄利克雷前缀和  nlogn计算所有h(i)
狄利克雷前缀和 sm(n)=sum{ f(n/d) }

-------------莫比乌斯反演------------------------------------------------------

超级好用
求[a,b][c,d] gcd(i,j)==k
容斥定理
[1,b][1,d]-[1,b][1,c-1]-[1,a-1][1,d]+[1,a-1][1,c-1]




前置知识
莫返的∑最好把它当成枚举
sumi[1,n]{  }表示 对i从1到n对{}求和
sum(d|i)表示条件 sum(d|i,d|j)可以拆成两个条件的sum(i)sum(j)
sum()只表示限制,不表示求和
sum的顺序可以在不改变求和意义下调换顺序

比如sumi[1,n]sumj[i+1,n]=sumj[2,n]sumj[1,j-1]
//如果求和内容改变i,j没有影响,可以轮换对称
例如 
    sumi[1,n]sumj[i+1,n]{ gcd(i,j) }
    因为gcd(i,j)=gcd(j,i)
    所以sumj[1,n]sumi[j+1,n]{ gcd(i,j) }=sumi[1,n]sumj[i+1,n]{ gcd(i,j) }
    相加 ans=1/2(sumj[1,n]sumi[j+1,n]{ gcd(i,j) }+sumi[1,n]sumj[i+1,n]{ gcd(i,j) })
    转换为
        ans=1/2(sumi[1,n]sumj[1,n]{ gcd(i,j) }-sumk[1,n]{ gcd(k,k) })
    轮换对称减少计算量


莫比乌斯函数mowu:
    m[1]=1;
    m[i]=0  i%p^2==0 也就是质因数有出现两个以上的
    m[i]=-1^k  k是不同的质因数个数

1.
莫比乌斯函数自身满足
    如果n=1 sum( mowu(d)*1 )=1
       否则 sum( mowu(d)*1 )=0
也就是说莫比乌斯函数与常函数1的卷积是单位元
反演的由来
F=f*1
F*w=f*1*w
F*w=f*单位元=f

    sum{ w[d] }==(int)(n==1)
    将n换成gcd(i,j)
    那么sum{ w[d] }==(int)(gcd(i,j)==1)

2.
sum{ w[d]/d } =oula(n)/n


3.
sumi[1,n]{ sum{ w[d] } }
//i的所有因数莫比乌斯值求和
转化为sumd[1,n]{ (n/d)*u[d] }
对于每一个因数d,它的出现次数*u[d](有n/d个数以它为因数)
//每一个因数,出现了n/d次  那么加上n/d 个u[d]

注意 sun(i|d){ f(d) } 是如果整除d,那么加上f(d)
    只需要可以整除,和i是d的几倍无关
    


数学语言 sumi[1,n] sum(d|i) f(d) =sumd[1,n] (n/i)f(d)
//注意,只有在从1到n才可以

如果是sumi[1,n]sumj[i+1,n],可以调换次序转为从常数开始
sumj[2,n]sumi[1,j-1]   
如果满足 f(x,y,z,...)=f(y,z,x,...)=f(z,x,y...)...
那么也可以轮换对称
本式: 1/2*( [1,n][1,n]{ f(i,j) } - [1,n]{ f(i,i) } )


4.sumi[1,n]sumj[1,m] sumd{ u[d] } i%d==0,j%d==0
sumi[1,n]sumj[1,n] sum(d|i,d|j) u[d]
也就是 sumi sum(d|i) sumj (d|j) u[d]
                sumj sum(d|i) =sumd * m/d
      sumi sum(d|i) sumd m/d*u[d]
      再次转化
      sumd n/d sumd m/d*u[d]
      d是同一个d
      也就是sumd[1,mid]*n/d*m/d*u[d]

遇到sum[1,n]sum[i+1,n]先考虑轮换对称(f(i,j)=f(j,i))
不能轮换再交换次序改成都是从常数开始


F(n)=sum{ f(d) }等价于f(n)=sum{ mowu(d)*F(n/d) }
在f难以求解时  通过求解F来求解f

F(n)=sum(f(d))  等效于f(n)=sum{ w[d]*F(n/d) }
w是d,F是n/d 一定不能弄反

F(4)=f(1)+f(2)+f(4)
f(4)=w[1]F(4)+w[2]F(2)+w[4]F(1)
	=f1+f2+f4-f2-f1+0*f1
	=f(4)

w是d,F是n/d 一定不能弄反

int mowu(int x){
	int ans=1;
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			int num=0;
			while(x%i==0){
				x/=i;
				num++;
				if(num>=2)return 0;
				//出现两次以上 0
			}
			//不同种类一次-1
			ans*=-1;
		}
	}
	if(x>1)ans*=-1;
	//还有剩余 *-1

	return ans;
}

bool is[N];
vector<int>pr;
int w[N];
void pre(){
	w[1]=1;
	for(int i=2;i<N;i++){
		if(!is[i]){
			pr.push_back(i);
			w[i]=-1;
			//质数1和本身 是-1
		}
		for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
			is[i*pr[j]]=1;
			if(i%pr[j]==0){
				w[i*pr[j]]=0;
				//两个以上质因子 0
				break;
			}else{
				w[i*pr[j]]=w[i]*-1;
				//比i多一个因子 *-1
			}
		}
	}
}




莫返应用1:
求[1,n][i+1,n] { gcd(i,j) }的值

gcd(i,j)=sum(d|i,d|j){ o[d] }

转化为 [1,n][i+1,n](d|i)(d|j){ o[d] }

    硬求:调换成常数开头
        [2,n](d|j) [1,j-1](d|i){ o[d] }
    转化i:
        [2,n](d|j) d[1,j-1] { |_ (j-1/d) _|*o[d] }
    这里,j从2开始,不能直接转化d
        当 d=1时
            j从2到n 对 1* j-1 求和  n-1 * n/2
        当d>=2时
            n以内d有 n/d 个倍数 也就是出现 n/d 次

            对于每个倍数 j=k*d  那么 j-1/d =k-1

            对每个倍数j去求和 k-1 *o[d]
                1+2+...+ n/d-1
            n/d-1 * n/d /2 *o[d]

    最终结果 n-1 * n /2  +  n/d-1 *n/d /2 *o[d]

    观察到 n/d可以数论分块 l=2 + 欧拉函数前缀和即可优化Osqrt(N)  
            而且本题d=1结果与d>=2一致,可以合并到循环内

    gcd(i,j)=gcd(j,i)  满足轮换对称条件
    
    原式=1/2 ( [1,n][1,n]{ gcd(i,j) } - [1,n]{ gcd(k,k) } )
             ( [1,n](d|i)[1,n](d|j){ o[d] } - [1,n]{ k } )
             ( d[1,n]{ n/d **2 *o[d] } - n*(n+1)/2 ) 

    根据n/d 可以数论分块和欧拉函数前缀和解决


莫返应用2:
求 ∑ ∑ (gcd(i,j)==1)的对数
也就是 sumi sumj sumd(u[d])(i%d==0,j%d==0)
       sumi sumj sumd|i,d|j u[d]
       那么,可以在枚举i的时候就枚举i整除的d
       sumi d|i sumj d|j u[d]
       j的枚举变成 枚举d的倍数
       可以整除分块
       sumi d|i sumd[1,m] m/d *u[d]
       再来一次
       sumd[1,n] n/d sumd[1,m]m/d*u[d]
       
       d是同一个,取最小

       也就是sum[1,min] n/d*m/d*u[d]

    int ans=0;
    int l=1;
    while(l<=min(n,m)){
        int tn=n/l;
        int tm=m/l;
        int rn=n/tn;
        int rm=m/tm;
        int r=min(rn,rm);
        //取交集  避免出错
        ans=ans+(uo[r]-uo[l-1])*tn*tm;
        l=r+1;
    }
    
    cout<<ans<<endl;


莫返应用3:
求 ∑ ∑ (gcd(i,j)==k)的对数
将n/=k,m/=k 转化成求gcd(i,j)==1的问题

莫返应用4:
[a,b][c,d] gcd(i,j)==1
二维容斥定理
[1,b][1,d]-[1,b][1,c-1]-[1,a-1][1,d]+[1,a-1][1,c-1]

[xr][yr]-[xl-1][yr]-[xr][yl-1]+[xl-1][yl-1]




莫比乌斯反演应用
    x<=N,y<=M
    求gcd(x,y)是素数的对数
   
    
#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
#define LL long long
LL mu[10000010];int flag[10000010],prime[10000010],cnt,f[10000010],sum[10000010];
void sieve() {
    mu[1]=1;
    for (int i=2;i<=10000000;i++) {
        if (!flag[i]) prime[++cnt]=i,mu[i]=-1;
        for (int j=1;j<=cnt&&i*prime[j]<=10000000;j++) {
            flag[i*prime[j]]=1;
            if (i%prime[j]==0) break;
            mu[i*prime[j]]=-mu[i];
        }
    }
    for (int i=1;i<=cnt;i++)
        for (int j=1;prime[i]*j<=10000000;j++)
            f[j*prime[i]]+=mu[j];
    for (int i=1;i<=10000000;i++)
        sum[i]=sum[i-1]+f[i];
}
LL solve(int a,int b) {
    LL ans=0;
    if (a>b) swap(a,b);
    for (int l=1,r=0;l<=a;l=r+1) {
        r=min(a/(a/l),b/(b/l));
        ans+=(LL)(sum[r]-sum[l-1])*(LL)(a/l)*(LL)(b/l);
    }
    return ans;
}
int main() {
    sieve();
    int n,m,T;scanf("%d",&T);
    while (T--) {
        scanf("%d%d",&n,&m);
        if (n>m) swap(n,m);
        printf("%lld\n",solve(n,m));
    }
}




---------------------前置知识-----------------------------------------------
同余数  a三b (%mod)
        a%mod=b%mod <->(a-b)%mod==0

裴蜀定理:
    ax+by=c有整数解当且仅当c%gcd(a,b)==0;    
    拓展欧几里得有解的重要条件

    当gcd(a,b)==1,x>=0,y>=0时 ax+by只能表示 大于(a*b-a-b)的整数

-------------------------拓展欧几里得-----------------------------------------------------|

ax三b %mod    ax+mody=b

int exgcd(int a,int mod,int &x,int &y){
    if(!mod){
        x=1;
        y=0;
        return a;
    }
    int d=exgcd(mod,a%mod,y,x);
    y=y-a/mod*x;
//要用a/mod向下取整 
    return d;
}
pair<int,int> getxp(int a,int b,int mod){
    int x,y;
    int d=exgcd(a,mod,x,y);
    
    if(b%d==0){
        int p=mod/d;
        x=x*b/d;
        return {(x%p+p)%p,p};
    }
    return {-1,-1};
    
}



-----------------进阶,同余方程求解------------------------------------------------------------------

一组两两互质的数mi
        M=mi乘积
            x三b1(%m1)
            x三b2(%m2)

        x在%M下有唯一解
        ti=M/mi  //直接除
        inv[ti]=qp(ti,mi-2)
        ci=ti*inv[ti]  //乘积不取余

        x=sum(ci*bi)%M;


不互质的话:
x三a1 mod m1
x三a2 mod m2
那么有 m1p-m2q=a2-a1
      exgcd找出可行p,q
x三B%M  B=m1p+a1 M=lcm(m1,m2)

/*
x三b %p

int b[N],p[N];
int exgcd(int a,int mod,int &x,int &y){
	if(!mod){
		x=1,y=0;
		return a;
	}
	int d=exgcd(mod,a%mod,y,x);
	y-=a/mod*x;
	return d;
}

int crt(int n){
	__int128_t ans,mod;
	ans=b[1],mod=p[1];

	for(int i=2;i<=n;i++){
		int b2=b[i],p2=p[i];

		int x,y;
		int d=exgcd(mod,p2,x,y);
		if((b2-ans)%d){
			return -1;
		}
		int lcm=p2/d*mod;
		int k=x*(b2-ans)/d%(p2/d);
		if(k<0)k+=p2/d;
		ans=(mod*k+ans)%lcm;
		mod=lcm;
	}
	return ans%mod;
}

signed main(){
ios::sync_with_stdio(false);
cin.tie(0);cout.tie(0);
	int n;
	cin>>n;
	//  x三b %p  
	for(int i=1;i<=n;i++){
		cin>>p[i]>>b[i];
	}
	cout<<crt(n);
}




------------------多项式----------------------------------------

快速傅里叶变换fft,有精度问题,要求系数小

快速数论变换ntt,需要模数是fft模数 p=c*2^k+1 k>=log2(N)+2 以3为原根

998244353/469762049/1004535809  (crt适用于1e9*1e9*1e6  (用128_t))
3489660929/3865470569/2281701377 (crt 1e12*1e12*1e7)  (128_t)

MTT 系数<=1e14且模数1e9级别  常数较大


解释:
n是枚举n个单位根,logn是求每个单位根的时间
f(wl)=A(w^2)+wB(w^2)
f(wr)=A(w^2)-wB(w^2)
求出l区间即可O(1)求出r区间
在l区间求值仍可分为l,r区间
有log次调用,所以是nlogn



-----------------fft求多项式乘法-------------------------------------------------

系数表示->FFT->点值表示->逆FFT->系数表示
点值表示下 加减相乘数乘除法 都表示多项式的对应操作


//使用时注意ina,inb和对a,b的最高次幂的amx的初始化
//注意N的值要是2^(log2(amx+bmx)+1)+9
const double Pi=acos(-1.0);

struct comple{
    double x,y;
    comple (double xx=0,double yy=0){x=xx,y=yy;}
}a[N],b[N],c[N];
comple operator + (comple a,comple b){ return comple(a.x+b.x , a.y+b.y);}
comple operator - (comple a,comple b){ return comple(a.x-b.x , a.y-b.y);}
comple operator * (comple a,comple b){ return comple(a.x*b.x-a.y*b.y , a.x*b.y+a.y*b.x);}//不懂的看复数的运算那部分

int amx=0,bmx=0;
//从0到amx共amx+1项
int l=0,r[N];
int limit=1;
int ans[N];

void ina(){
    // cin>>amx;
    for(int i=0;i<=amx;i++){
        cin>>a[i].x;
    }
}
void inb(){
    // cin>>bmx;
    for(int i=0;i<=bmx;i++){
        cin>>b[i].x;
    }
}

void fft(comple*a,int type){
    //type  1 是fft
    //type -1 是逆fft

    for(int i=0;i<limit;i++){
        if(i<r[i])swap(a[i],a[r[i]]);
    }

    for(int mid=1;mid<limit;mid<<=1){
        comple wn(cos(Pi/mid),type*sin(Pi/mid));
        //单位根
        for(int ds=mid<<1,j=0;j<limit;j+=ds){
            comple w(1,0);
            for(int k=0;k<mid;k++,w=w*wn){
                //枚举左半边
                comple x=a[j+k],y=w*a[j+mid+k];
                //蝴蝶效应
                a[j+k]=x+y;
                a[j+mid+k]=x-y;
            }
        }
    }

}

void work(){
    while(limit<=amx+bmx){
        //多项式结果应该有0~amx+bmx共amx+bmx+1项
        limit<<=1;
        l++;
    }

    for(int i=0;i<limit;i++){
        r[i]=(r[i/2]/2|(i&1)<<(l-1));   
    }
    
    fft(a,1);
    fft(b,1);

    for(int i=0;i<=limit;i++){
        c[i]=a[i]*b[i];
    }

    fft(c,-1);

    //多项式最终的系数就是c[i].x/limit+0.5
    for(int i=0;i<=amx+bmx;i++){
        ans[i]=(int)(c[i].x/limit+0.5);
    }

}

void solve(){
//注意对ab的最高次amx初始化,数组a,b的初始化
//[0]存的是最高项的次数
//N必须是满足N是2^k并且N>=amx+bmx
//比如amx+bmx<=2e6,那么应该开2^21=2097152
    
    needcode

    limit=1;
    l=0;
    work();
    //最后答案在ans数组中
}


---------------fft求高精度乘法--------------------------------

只需要进行一些改进
改变输入和对输出进行进位即可

void solve(){

    string A,B;
    cin>>A>>B;

    amx=A.size()-1;
    bmx=B.size()-1;

    for(int i=A.size()-1;i>=0;i--){
        a[i].x=A[i]-'0';
    }

    for(int i=B.size()-1;i>=0;i--){
        b[i].x=B[i]-'0';
    }

    limit=1;
    l=0;

    work();
    //最后答案在ans数组中

    for(int i=amx+bmx;i>0;i--){
    //[0]是最高位,由[n]向[0]进位
    //第[0]位不需要再进位
        ans[i-1]+=ans[i]/10;
        ans[i]%=10;
    }
    
    for(int i=0;i<=amx+bmx;i++){
        cout<<ans[i];
    }cout<<endl;

}




--------------指定模数下NTT--------------------------------

//FFT模数
998244353/469762049/1004535809  (crt适用于1e9*1e9*1e6  (用128_t))
3489660929/3865470569/2281701377 (crt 1e12*1e12*1e7)  (128_t)

const int mod=998244353;
int G = 3, Gi = 332748118;
//G是原根   Gi是原根的逆元
//如果换模数,也要对应改变

int a[N],b[N],c[N];
int amx=0,bmx=0;
//从0到amx共amx+1项
int l=0,r[N];
int limit=1;
int ans[N];

int qp(int a,int b){
    int ans=1;
    while(b>0){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}


void ntt(int*a,int type){
    //type  1 是fft
    //type -1 是逆fft

    for(int i=0;i<limit;i++){
        if(i<r[i])swap(a[i],a[r[i]]);
    }

    for(int mid = 1; mid < limit; mid <<= 1) {	
		int Wn = qp( type == 1 ? G : Gi , (mod - 1) / (mid << 1));
		for(int j = 0; j < limit; j += (mid << 1)) {
			int w = 1;
			for(int k = 0; k < mid; k++, w = (w * Wn) % mod) {
				 int x = a[j + k], y = w * a[j + k + mid] % mod;
				 a[j + k] = (x + y) % mod,
				 a[j + k + mid] = (x - y + mod) % mod;
			}
		}
	}
    

}

void work(){

    for(int i=0;i<=amx;i++){
        a[i]=(a[i]+mod)%mod;
    }
    for(int i=0;i<=bmx;i++){
        b[i]=(b[i]+mod)%mod;
    }

    while(limit<=amx+bmx){
        //多项式结果应该有0~amx+bmx共amx+bmx+1项
        limit<<=1;
        l++;
    }

    for(int i=0;i<limit;i++){
        r[i]=(r[i/2]/2|(i&1)<<(l-1));   
    }
    
    ntt(a,1);
    ntt(b,1);

    for(int i=0;i<=limit;i++){
        c[i]=a[i]*b[i]%mod;
    }

    ntt(c,-1);

    //多项式最终的系数就是c[i]*inv(limit)

    int inv=qp(limit,mod-2);
    for(int i=0;i<=limit;i++){
        ans[i]=c[i]*inv%mod;
    }
    

}

void solve(){
//注意对ab的最高次amx初始化,数组a,b的初始化
//[0]是最高项系数
//x^2 + 2x +1
// 1   2   1
    
    needcode

    limit=1;
    l=0;
    work();
    //最后答案在ans数组中
}



-----------------MTT---------------------------------------------------
998244353/469762049/1004535809  (crt适用于1e9*1e9*1e5  (用128_t)) 
3489660929/3865470569/2281701377 (crt 1e12*1e12*1e7)


三模数 1e5*1e9*1e9=1e23

#include <bits/stdc++.h>
//#include <bits/extc++.h>
#define N 800005 

using namespace std;

namespace FNTT
{
	const long long modA=998244353,modB=1004535809,modC=469762049,G=3,M=1ll*modA*modB;
	long long mod;
	int rev[N];
	long long quick_pow(long long a,long long b,const long long mod)
	{
		int ret=1;
		while(b)
		{
			if(b&1)
				ret=1ll*ret*a%mod;
			a=1ll*a*a%mod;
			b>>=1;
		}
		return ret;
	}
	const long long MA=quick_pow(modB%modA,modA-2,modA),MB=quick_pow(modA%modB,modB-2,modB),MC=quick_pow(M%modC,modC-2,modC);
	long long slow_mul(long long a,long long b,const long long mod)
	{
		long long ret=0;
		while(b)
		{
			if(b&1)
				ret=(ret+a)%mod;
			a=(a<<1)%mod;
			b>>=1;
		}
		return ret;
	}
	void NTTinit(int &lim,int n)
	{
		lim=1;
		int l=-1;
		while(lim<=(n<<1))
		{
			lim<<=1;
			l++;
		}
		for(int i=0;i<lim;i++)	
			rev[i]=(rev[i>>1]>>1)|((i&1)<<l);
	}
	void NTT(int f[],int type,int lim,int mod)
	{
		for(int i=0;i<lim;i++)
			if(i<rev[i])
				swap(f[i],f[rev[i]]);
		for(int k=1;k<lim;k<<=1)
			for(int i=0,w=quick_pow(G,(mod-1)/(k<<1),mod);i<lim;i+=(k<<1))
				for(int j=0,prodw=1;j<k;j++,prodw=1ll*prodw*w%mod)
				{
					int x=f[i|j],y=1ll*f[i|j|k]*prodw%mod;
					f[i|j]=(x+y)%mod;
					f[i|j|k]=(x-y+mod)%mod;
				}
		if(type==-1)
		{
			int tmpinv=quick_pow(lim,mod-2,mod);
			f[0]=1ll*f[0]*tmpinv%mod;
			for(int i=1;i<=(lim>>1);i++)
			{
				f[i]=1ll*f[i]*tmpinv%mod;
				if(i!=lim-i)
					f[lim-i]=1ll*f[lim-i]*tmpinv%mod;
				swap(f[i],f[lim-i]);
			}
		}
	}
	long long CRT(int a,int b,int c)
	{
		long long A=(slow_mul(1ll*modB*a%M,MA,M)+slow_mul(1ll*modA*b%M,MB,M))%M;
		long long k=(c-A%modC+modC)%modC*1ll*MC%modC;
		return (1ll*k%mod*1ll*(M%mod)%mod+A%mod)%mod;
	}
	void mulNTT(const int f[],const int g[],int h[],int mod,int n,int lim)
	{
		static int a[N],b[N];
		memcpy(a,f,sizeof(int)*n);
		memcpy(b,g,sizeof(int)*n);
		memset(a+n,0,sizeof(int)*(lim-n));
		memset(b+n,0,sizeof(int)*(lim-n));
		NTT(a,1,lim,mod);
		NTT(b,1,lim,mod);
		for(int i=0;i<lim;i++)
			h[i]=1ll*a[i]*b[i]%mod;
		NTT(h,-1,lim,mod);
		memset(h+n,0,sizeof(int)*(lim-n));
	}
	void MTT(int f[],int g[],int h[],int n,int m)
	{
		int lim;
		NTTinit(lim,n+m);
		static int tmpa[N],tmpb[N],tmpc[N];
		mulNTT(f,g,tmpa,modA,n+m+1,lim);
		mulNTT(f,g,tmpb,modB,n+m+1,lim);
		mulNTT(f,g,tmpc,modC,n+m+1,lim);
		for(int i=0;i<=n+m;i++)
			h[i]=(CRT(tmpa[i],tmpb[i],tmpc[i])%mod+mod)%mod;
	}
}


1e36(__int128_t范围的)



using namespace FNTT;
int n,m;
int f[N],g[N],h[N];
signed main()
{
	scanf("%d%d%lld",&n,&m,&mod);
	for(int i=0;i<=n;i++)
		scanf("%d",&f[i]);
	for(int i=0;i<=m;i++)
		scanf("%d",&g[i]);
	MTT(f,g,h,n,m);
	for(int i=0;i<=n+m;i++)
		printf("%d ",h[i]);
	printf("\n");
	return 0;
}




-------------多项式求逆--------------------------------------

P(x)*Q(x)%(x^n)=1;系数对mod取余

#include <bits/stdc++.h>
using namespace std;

#define int long long

#define FOR(i,a,b) for(int i=(a),i##i=(b);i<=i##i;i++)
#define ROF(i,a,b) for(int i=(a),i##i=(b);i>=i##i;i--)

#define gc (p1==p2&&(p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++)
char buf[100000], *p1(buf), *p2(buf);
#define rd read()
inline int read() {
    int x = 0, f = 1;
    char ch = gc;
    while(!isdigit(ch)) {
        if(ch == '-') f = 0;
        ch = gc;
    }
    while(isdigit(ch)) {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = gc;
    }
    return f ? x : -x;
}

const int N = 3e5 + 1;
const int mod = 998244353, g = 3;

inline int ksm(int x, int y) {
    int ret = 1;
    for(; y; y >>= 1, x = x * x % mod)
        if(y & 1) ret = ret * x % mod;
    return ret;
}

int rev[N];

inline void NTT(int *a, int n, int typ) {
    for(int i = 0; i < n; i++) if(i < rev[i]) swap(a[i], a[rev[i]]);
    for(int i = 1; i < n; i <<= 1) {
        int gn = ksm(g, (mod - 1) / (i << 1));
        for(int j = 0, g0 = 1, x, y; j < n; j += (i << 1), g0 = 1) 
        for(int k = 0; k < i; k++, g0 = gn * g0 % mod) {
            x = a[j + k], y = a[i + j + k] * g0 % mod;
            a[j + k] = (x + y) % mod;
            a[i + j + k] = (x - y + mod) % mod;
        }
    }
    if(typ == 1) return ;
    int inv = ksm(n, mod - 2); reverse(a + 1, a + n);
    for(int i = 0; i < n; i++) a[i] = a[i] * inv % mod;
    return ;
}

void INV(int *b, int *a, int n) {
    if(n == 1) return b[0] = ksm(a[0], mod - 2), void();
    INV(b, a, (n + 1) >> 1);
    static int c[N];
    int len = 1, p = -1; while(len < (n << 1)) len <<= 1, p++;
    FOR(i, 1, len - 1) rev[i] = (rev[i >> 1] >> 1) | ((i & 1) << p);
    copy(a, a + n, c), fill(c + n, c + len, 0);
    NTT(c, len, 1), NTT(b, len ,1);
    FOR(i, 0, len - 1) b[i] = (2 - b[i] * c[i] % mod + mod) % mod * b[i] % mod;
    NTT(b, len, 0), fill(b + n, b + len, 0);
    return ;
}

int a[N], b[N], n;

#undef int

inline void work() {
    n = rd;
    FOR(i, 0, n - 1) a[i] = rd;
    INV(b, a, n);
    FOR(i, 0, n - 1) cout << b[i] << ' ';
    return ;
}

int main() {
    work();
    return 0;
} 



--------------多项式取余------------------------------------------------

F(x)=Q(x)∗G(x)+R(x)

#include<bits/stdc++.h>
#define L(i, j, k) for(int i = j, i##E = k; i <= i##E; i++)
#define R(i, j, k) for(int i = j, i##E = k; i >= i##E; i--)
#define ll long long
#define ull unsigned long long
#define db double
#define pii pair<int, int>
#define mkp make_pair
using namespace std;
const int N = 524288, mod = 998244353, G = 3, iG = (mod + 1) / G;
int qpow(int x, int y = mod - 2) {
	int res = 1;
	for(; y; x = (ll) x * x % mod, y >>= 1) if(y & 1) res = (ll) res * x % mod;
	return res;
}
int lim, pp[N];
void revlim() { L(i, 0, lim - 1) pp[i] = ((pp[i >> 1] >> 1) | ((i & 1) * (lim >> 1))); }
void up(int x) { lim = 1; for(; lim <= x; lim <<= 1); }
void cle(int *f) { L(i, 0, lim - 1) f[i] = 0; }
void NTT(int *f, int flag) {
	L(i, 0, lim - 1) if(pp[i] < i) swap(f[pp[i]], f[i]);
	for(int i = 2; i <= lim; i <<= 1) 
		for(int j = 0, l = (i >> 1), ch = qpow(flag == 1 ? G : iG, (mod - 1) / i); j < lim; j += i) 
			for(int k = j, now = 1; k < j + l; k ++) {
				int pa = f[k], pb = (ll) f[k + l] * now % mod;
				f[k] = (pa + pb) % mod, f[k + l] = (pa + mod - pb) % mod;
				now = (ll) now * ch % mod;
			}
	if(flag == -1) {
		int nylim = qpow(lim);
		L(i, 0, lim - 1) f[i] = (ll) f[i] * nylim % mod;
	}
}
int sav[N], sv[N];
void inv(int *f, int *g, int len) { 
	if(len == 1) return g[0] = qpow(f[0]), void();
	inv(f, g, (len + 1) >> 1), up(len << 1), cle(sav), copy(f, f + len, sav), revlim(), NTT(sav, 1), NTT(g, 1);
	L(i, 0, lim - 1) g[i] = (ll) g[i] * (2ll + mod - (ll) g[i] * sav[i] % mod) % mod;
	NTT(g, -1), fill(g + len, g + lim, 0);
}
int sava[N], savb[N];
void div(int *f, int *g, int *ansa, int *ansb, int n, int m) {
	up(n << 1), cle(sava), cle(savb), copy(g, g + m, sava), reverse(sava, sava + m);
	inv(sava, savb, n), up(n << 1), revlim(), copy(f, f + n, sava), reverse(sava, sava + n);
	NTT(sava, 1), NTT(savb, 1); 
	L(i, 0, lim - 1) ansa[i] = (ll) sava[i] * savb[i] % mod;
	NTT(ansa, -1), fill(ansa + n - m + 1, ansa + lim, 0), reverse(ansa, ansa + n - m + 1);
	cle(sav), cle(sava), copy(ansa, ansa + n - m + 1, sav), copy(g, g + m, sava), NTT(sav, 1), NTT(sava, 1);
	L(i, 0, lim - 1) sav[i] = (ll) sav[i] * sava[i] % mod;
	NTT(sav, -1);
	L(i, 0, m - 2) ansb[i] = (f[i] + mod - sav[i]) % mod;
}
int n, m, f[N], g[N], ansa[N], ansb[N];
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m, ++n, ++m;

F=G*Q+R,求Q,R

	L(i, 0, n - 1) cin >> f[i];
	L(i, 0, m - 1) cin >> g[i];
	div(f, g, ansa, ansb, n, m);
	L(i, 0, n - m) cout << ansa[i] << " ";
Q的系数
	cout << endl;
	L(i, 0, m - 2) cout << ansb[i] << " ";
R的系数

	cout << endl;
	return 0;
} 



------------------多项式多点求值-----------------------------

#include<cstdio>
#include<algorithm>
typedef long long LL;
const int md=998244353,N=262145;
//Poly begin
int rev[N],lim,g[20][N],M,vv;
inline void upd(int&a){a+=a>>31&md;}
inline int pow(int a,int b){
    int ret=1;
    for(;b;b>>=1,a=(LL)a*a%md)if(b&1)ret=(LL)ret*a%md;return ret;
}
inline void init(int n){
    int l=-1;
    for(lim=1;lim<n;lim<<=1)++l;M=l+1;
    for(int i=1;i<lim;++i)rev[i]=(rev[i>>1]>>1)|((i&1)<<l);vv=pow(lim,md-2);
}
void NTT(int*a,int f){
    for(int i=1;i<lim;++i)if(i<rev[i])std::swap(a[i],a[rev[i]]);
    for(int i=0;i<M;++i){
        const int*G=g[i],c=1<<i;
        for(int j=0;j<lim;j+=c<<1)
        for(int k=0;k<c;++k){
            const int x=a[j+k],y=a[j+k+c]*(LL)G[k]%md;
            upd(a[j+k]+=y-md),upd(a[j+k+c]=x-y);
        }
    }
    if(!f){
        for(int i=0;i<lim;++i)a[i]=(LL)a[i]*vv%md;
        std::reverse(a+1,a+lim);
    }
}
void INV(const int*a,int*B,int n){
    if(n==1){
        *B=pow(*a,md-2);
        return;
    }
    INV(a,B,n+1>>1);
    init(n<<1);
    static int A[N];
    for(int i=0;i<n;++i)A[i]=a[i];
    for(int i=n;i<lim;++i)A[i]=0;
    NTT(A,1),NTT(B,1);
    for(int i=0;i<lim;++i)B[i]=B[i]*(2-(LL)A[i]*B[i]%md+md)%md;
    NTT(B,0);
    for(int i=n;i<lim;++i)B[i]=0;
}
void REV(int*A,int n){std::reverse(A,A+n+1);}
void MOD(const int*a,const int*b,int*R,int n,int m){
    static int A[N],B[N],D[N];
    for(int i=0;i<n<<1;++i)D[i]=0;
    for(int i=0;i<=m;++i)B[i]=b[i];
    REV(B,m);
    for(int i=n-m+1;i<n<<1;++i)B[i]=0;
    INV(B,D,n-m+1);
    init(n-m+1<<1);
    for(int i=0;i<=n-m+1;++i)A[i]=a[n-i];
    for(int i=n-m+2;i<lim;++i)A[i]=0;
    NTT(A,1),NTT(D,1);
    for(int i=0;i<lim;++i)D[i]=(LL)D[i]*A[i]%md;
    NTT(D,0);
    REV(D,n-m);
    init(n+1<<1);
    for(int i=n-m+1;i<lim;++i)D[i]=0;
    for(int i=0;i<lim;++i)A[i]=B[i]=0;
    for(int i=0;i<=m;++i)B[i]=b[i];
    for(int i=0;i<=n;++i)A[i]=a[i];
    NTT(B,1),NTT(D,1);
    for(int i=0;i<lim;++i)B[i]=(LL)B[i]*D[i]%md;
    NTT(B,0);
    for(int i=0;i<m;++i)upd(R[i]=A[i]-B[i]);
}
//Poly end
int n,m,A[N],a[N],*P[N],len[N];
void solve(int l,int r,int o){
    if(l==r){
        len[o]=1;
        P[o]=new int[2];
        upd(P[o][0]=-a[l]),P[o][1]=1;
        return;
    }
    const int mid=l+r>>1,L=o<<1,R=L|1;
    solve(l,mid,L),solve(mid+1,r,R);
    len[o]=len[L]+len[R];
    P[o]=new int[len[o]+1];
    init(len[o]+1<<1);
    static int A[N],B[N];
    for(int i=len[L];~i;--i)A[i]=P[L][i];
    for(int i=len[L]+1;i<lim;++i)A[i]=0;
    for(int i=len[R];~i;--i)B[i]=P[R][i];
    for(int i=len[R]+1;i<lim;++i)B[i]=0;
    NTT(A,1),NTT(B,1);
    for(int i=0;i<lim;++i)A[i]=(LL)A[i]*B[i]%md;
    NTT(A,0);
    for(int i=len[o];~i;--i)P[o][i]=A[i];
}
void solve(int l,int r,int o,const int*A){
    if(l==r){printf("%d\n",*A);return;}
    const int mid=l+r>>1,L=o<<1,R=L|1;
    int B[len[o]+2<<1];
    MOD(A,P[L],B,len[o]-1,len[L]);
    solve(l,mid,L,B);
    MOD(A,P[R],B,len[o]-1,len[R]);
    solve(mid+1,r,R,B);
}
int main(){
    for(int i=0;i<19;++i){
        int*G=g[i];
        G[0]=1;
        const int gi=G[1]=pow(3,(md-1)/(1<<i+1));
        for(int j=2;j<1<<i;++j)G[j]=(LL)G[j-1]*gi%md;
    }
    scanf("%d%d",&n,&m);if(!m)return 0;

    //n个系数,m个待求

    for(int i=0;i<=n;++i)scanf("%d",A+i);

    for(int i=1;i<=m;++i)scanf("%d",a+i);

    solve(1,m,1);
    if(n>=m)MOD(A,P[1],A,n,m);
    solve(1,m,1,A);
    return 0;
}




------------------多项式快速插值---------------------------------
给定n+1对(xi,yi)求多项式的系数表示

//minamoto
#include<bits/stdc++.h>
#define R register
#define fp(i,a,b) for(R int i=(a),I=(b)+1;i<I;++i)
#define fd(i,a,b) for(R int i=(a),I=(b)-1;i>I;--i)
#define go(u) for(int i=head[u],v=e[i].v;i;i=e[i].nx,v=e[i].v)
using namespace std;
char buf[1<<21],*p1=buf,*p2=buf;
inline char getc(){return p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++;}
int read(){
    R int res,f=1;R char ch;
    while((ch=getc())>'9'||ch<'0')(ch=='-')&&(f=-1);
    for(res=ch-'0';(ch=getc())>='0'&&ch<='9';res=res*10+ch-'0');
    return res*f;
}
char sr[1<<21],z[20];int C=-1,Z=0;
inline void Ot(){fwrite(sr,1,C+1,stdout),C=-1;}
void print(R int x){
    if(C>1<<20)Ot();if(x<0)sr[++C]='-',x=-x;
    while(z[++Z]=x%10+48,x/=10);
    while(sr[++C]=z[Z],--Z);sr[++C]=' ';
}
const int N=(1<<18)+5,P=998244353;
inline int add(R int x,R int y){return x+y>=P?x+y-P:x+y;}
inline int dec(R int x,R int y){return x-y<0?x-y+P:x-y;}
inline int mul(R int x,R int y){return 1ll*x*y-1ll*x*y/P*P;}
int ksm(R int x,R int y){
	R int res=1;
	for(;y;y>>=1,x=mul(x,x))(y&1)?res=mul(res,x):0;
	return res;
}
int r[19][N],w[2][N],lg[N],inv[19];
void Pre(){
	fp(d,1,18){
		fp(i,1,(1<<d)-1)r[d][i]=(r[d][i>>1]>>1)|((i&1)<<(d-1));
		lg[1<<d]=d,inv[d]=ksm(1<<d,P-2);
	}
	for(R int t=(P-1)>>1,i=1,x,y;i<262144;i<<=1,t>>=1){
		x=ksm(3,t),y=ksm(332748118,t),w[0][i]=w[1][i]=1;
		fp(k,1,i-1)
			w[1][k+i]=mul(w[1][k+i-1],x),
			w[0][k+i]=mul(w[0][k+i-1],y);
	}
}
int lim,d,n,m;
inline void init(R int len){lim=1,d=0;while(lim<len)lim<<=1,++d;}
void NTT(int *A,int ty){
	fp(i,0,lim-1)if(i<r[d][i])swap(A[i],A[r[d][i]]);
	for(R int mid=1;mid<lim;mid<<=1)
		for(R int j=0,t;j<lim;j+=(mid<<1))
			fp(k,0,mid-1)
				A[j+k+mid]=dec(A[j+k],t=mul(w[ty][mid+k],A[j+k+mid])),
				A[j+k]=add(A[j+k],t);
	if(!ty)fp(i,0,lim-1)A[i]=mul(A[i],inv[d]);
}
void Inv(int *a,int *b,int len){
	if(len==1)return b[0]=ksm(a[0],P-2),void();
	Inv(a,b,len>>1),lim=(len<<1),d=lg[lim];
	static int A[N],B[N];
	fp(i,0,len-1)A[i]=a[i],B[i]=b[i];fp(i,len,lim-1)A[i]=B[i]=0;
	NTT(A,1),NTT(B,1);
	fp(i,0,lim-1)A[i]=mul(A[i],mul(B[i],B[i]));
	NTT(A,0);
	fp(i,0,len-1)b[i]=dec(add(b[i],b[i]),A[i]);
	fp(i,len,lim-1)b[i]=0;
}
struct node{
	node *lc,*rc;vector<int>vec;int deg;
	void Mod(const int *a,int *r,int n){
		static int A[N],B[N],D[N];
		int len=1;while(len<=n-deg)len<<=1;
		fp(i,0,n)A[i]=a[n-i];fp(i,0,deg)B[i]=vec[deg-i];
		fp(i,n-deg+1,len-1)B[i]=0;
		Inv(B,D,len);
		lim=(len<<1),d=lg[lim];
		fp(i,n-deg+1,lim-1)A[i]=D[i]=0;
		NTT(A,1),NTT(D,1);
		fp(i,0,lim-1)A[i]=mul(A[i],D[i]);
		NTT(A,0);
		reverse(A,A+n-deg+1);
		init(n+1);
		fp(i,n-deg+1,lim-1)A[i]=0;
		fp(i,0,deg)B[i]=vec[i];fp(i,deg+1,lim-1)B[i]=0;
		NTT(A,1),NTT(B,1);
		fp(i,0,lim-1)A[i]=mul(A[i],B[i]);
		NTT(A,0);
		fp(i,0,deg-1)r[i]=dec(a[i],A[i]);
	}
    void Mul(){
        static int A[N],B[N];deg=lc->deg+rc->deg,vec.resize(deg+1),init(deg+1);
        fp(i,0,lc->deg)A[i]=lc->vec[i];fp(i,lc->deg+1,lim-1)A[i]=0;
        fp(i,0,rc->deg)B[i]=rc->vec[i];fp(i,rc->deg+1,lim-1)B[i]=0;
        NTT(A,1),NTT(B,1);
        fp(i,0,lim-1)A[i]=mul(A[i],B[i]);
        NTT(A,0);
        fp(i,0,deg)vec[i]=A[i];
    }
}pool[N],*rt;
struct QAQ{
	QAQ *lc,*rc;vector<int>vec;int l,r;
	void Mul(node* p){
		static int A[N],B[N],C[N],D[N];
		int mid=(l+r)>>1;init(r-l+1+1);
		fp(i,0,mid-l+1)A[i]=lc->vec[i],C[i]=p->lc->vec[i];
		fp(i,mid-l+2,lim-1)A[i]=C[i]=0;
		fp(i,0,r-mid)B[i]=rc->vec[i],D[i]=p->rc->vec[i];
		fp(i,r-mid+1,lim-1)B[i]=D[i]=0;
		NTT(A,1),NTT(B,1),NTT(C,1),NTT(D,1);
		fp(i,0,lim-1)A[i]=add(mul(A[i],D[i]),mul(B[i],C[i]));
		NTT(A,0);vec.resize(r-l+2);
		fp(i,0,r-l+1)vec[i]=A[i];
	}
}o[N],*qwq;
int a[N],tot,cnt;
inline node* newnode(){return &pool[tot++];}
inline QAQ* newQAQ(){return &o[cnt++];}
void solve(node* &p,int l,int r){
	p=newnode();
	if(l==r)return p->deg=1,p->vec.resize(2),p->vec[0]=P-a[l],p->vec[1]=1,void();
	int mid=(l+r)>>1;
	solve(p->lc,l,mid),solve(p->rc,mid+1,r);
	p->Mul();
}
int b[25],f[N];
void calc(node* p,int l,int r,const int *A){
	if(r-l<=512){
		fp(i,l,r){
			int x=a[i],c1,c2,c3,c4,now=A[r-l];
			b[0]=1;fp(j,1,16)b[j]=mul(b[j-1],x);
			for(R int j=r-l-1;j-15>=0;j-=16){
				c1=(1ll*now*b[16]+1ll*A[j]*b[15]+1ll*A[j-1]*b[14]+1ll*A[j-2]*b[13])%P,
				c2=(1ll*A[j-3]*b[12]+1ll*A[j-4]*b[11]+1ll*A[j-5]*b[10]+1ll*A[j-6]*b[9])%P,
				c3=(1ll*A[j-7]*b[8]+1ll*A[j-8]*b[7]+1ll*A[j-9]*b[6]+1ll*A[j-10]*b[5])%P,
				c4=(1ll*A[j-11]*b[4]+1ll*A[j-12]*b[3]+1ll*A[j-13]*b[2]+1ll*A[j-14]*b[1])%P,
				now=(0ll+c1+c2+c3+c4+A[j-15])%P;
			}
			fd(j,(r-l)%16-1,0)now=(1ll*now*x+A[j])%P;
			f[i]=now;
		}
		return;
	}
	int mid=(l+r)>>1,b[p->deg+1];
	p->lc->Mod(A,b,p->deg-1),calc(p->lc,l,mid,b);
	p->rc->Mod(A,b,p->deg-1),calc(p->rc,mid+1,r,b);
}
int x[N],y[N],A[N];
void loli(QAQ* &qwq,node *p,int l,int r){
	qwq=newQAQ(),qwq->l=l,qwq->r=r;
	if(l==r)return qwq->vec.resize(2),qwq->vec[0]=mul(y[l],ksm(f[l],P-2)),qwq->vec[1]=0,void();
	int mid=(l+r)>>1;
	loli(qwq->lc,p->lc,l,mid),loli(qwq->rc,p->rc,mid+1,r);
	qwq->Mul(p);
}
int main(){
//	freopen("testdata.in","r",stdin);
	n=read(),Pre();
	fp(i,1,n)x[i]=a[i]=read(),y[i]=read();
	solve(rt,1,n);
	fp(i,1,n)A[i-1]=mul(rt->vec[i],i);A[n]=0;
	calc(rt,1,n,A);
	loli(qwq,rt,1,n);
	fp(i,0,n-1)print(qwq->vec[i]);
	return Ot(),0;
}




--------------生成函数----------------------------------------------------------------------






--------------------组合数学------------------------------------------------------------------
--------------------组合数学------------------------------------------------------------------
--------------------组合数学------------------------------------------------------------------

组合数C:   
1.杨辉三角求解
    杨辉三角从0层开始
    Cmn对应杨辉三角第n层m列
    for(int i=0;i<=n;i++){
        c[i][0]=1;
        c[i][i]=1;
        for(int j=1;j<i;j++){
            c[i][j]=c[i-1][j-1]+c[i-1][j];
        }
    }
    
2.阶乘逆阶乘求解
    cnm(n,m)=j[n]*inj[m]*inj[n-m]%mod
    阶乘求解:略
    逆阶乘求解
    inj[N]=qp(j[N],mod-2)
    for(int i=N;i>=1;i--){
        inj[i-1]=i*inj[i];
    }

    j[n]=n*j[n-1]  *同时inj[n]

    1=n*inj[n]  *j[n-1]

    所以inj[n-1]=n*inj[n]



3.n和m很大的情况下  
O(m)求cnm
cnm(n,m)=  π[1,m]{ (n-m+i)*inv(i) }

int cnm(int n, int m) {
    if (m > n) return 0;
    if (m == 0 || m == n) return 1;
    int ans = 1;
    for (int i = 1; i <= m; i++) {
        ans = (ans * ((n - m + i) % mod)) % mod;
        ans = (ans * qp(i, mod - 2)) % mod;
    }
    return ans;
}


----------卢卡斯定理-----------------------------------------------

普通版本 只能mod为质数
n= n0 + n1*mod + n2*mod^2 ... + nk*mod^k
m=.....                       + mk*mod^k


那么cnm(n,m)%mod=
    c(nk,mk)*c(nk-1,mk-1)*...*c(n0,m0)

时间复杂度  p+log(n)

int pow(int a,int b,int p){  //快速幂
	a%=p;
	int res=1;
	while(b>0){
		if(b&1ll) res=(res*a)%p;
		a=(a*a)%p;
		b>>=1ll;
	}
	return res;
}
int C(int m,int n,int p){
	if(m>n) return 0;
	return (f[n]*pow(f[m],p-2,p)%p *pow(f[n-m],p-2,p))%p; //利用费马小定理求C
}
int Lucas(int m,int n,int p){
	if(!m) return 1;
	return C(m%p,n%p,p)*Lucas(m/p,n/p,p)%p;
  //m%p、n%p时可以直接求，m/p、n/p时可能不满足费马小定理则继续递归拆解
}


拓展版本
求任意cnm%mod
时间复杂度 sqrt(mod)*log(mod)

int qp(int a,int b,int mod){
    int ans=1;
    while(b>0){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

int exgcd(int a,int b,int&x,int&y){
    if(a%b==0){
        x=0,y=1;
        return b;
    }
    int v,tx,ty;
    v=exgcd(b,a%b,tx,ty);
    x=ty;
    y=tx-a/b*ty;
    return v;
}

int inv(int a,int mod){
    if(!a)return 0;
    int x,y;
    exgcd(a,mod,x,y);
    return (x%mod+mod)%mod;
}

int mul(int n,int pi,int pk){
    if(!n)return 1;
    int ans=1;
    for(int i=2;i<=pk;i++){
        if(i%pi)ans=ans*i%pk;
    }
    ans=qp(ans,n/pk,pk);
    for(int i=2;i<=n%pk;i++){
        if(i%pi)ans=ans*i%pk;
    }
    return ans*mul(n/pi,pi,pk)%pk;
}

int lucas(int n,int m,int p,int pi,int pk){
    if(m>n)return 0;
    int a=mul(n,pi,pk);
    int b=mul(m,pi,pk);
    int c=mul(n-m,pi,pk);

    int k=0,ans=0;
    for(int i=n;i;i/=pi)k+=i/pi;
    for(int i=m;i;i/=pi)k-=i/pi;
    for(int i=n-m;i;i/=pi)k-=i/pi;

    ans=a*inv(b,pk)%pk*inv(c,pk)%pk*qp(pi,k,pk)%pk;
    return ans*(p/pk)%p*inv(p/pk,pk)%p;
}

int cnmmod(int n,int m,int mod){
    int ans=0;
    for(int x=mod,i=2;i<=mod;i++){
        if(x%i==0){
            int pk=1;
            while(x%i==0){
                pk*=i;
                x/=i;
            }
            ans=(ans+lucas(n,m,mod,i,pk))%mod;
        }
    }
    return ans;
}





----------------容斥定理--------------------------------------------------------------

容斥定理:
总数=性质1+性质2-性质1&2...

放置棋子,有障碍
固定选i个棋子,其余错位排列 cnk*(n-k)!
这种至少i包含重复 cnk选中i,产生i和j与选中j,产生i和j重复

产生的1包含1倍的1,2倍的2,3倍的3,4倍的4  系数(cn1)
产生的2包含       1倍的2,3倍的3,6倍的4  系数(cn2)
产生的3包含              1倍的3,4倍的4  系数(cn3)
产生的4包含                     1倍的4




---------------卡特兰数--------------------------------------------------------------

//卡特兰数:
//m个a,n个b  任意位置之前 m的数量<=n的数量情况

//单个   cnm,逆元都可以预处理化为O(1)
// (n+1-m)/(n+1) *cnm(n+m,m)

//k[0][0]=1;
//k[n][m]=k[n-1][m]+k[n][m-1]

//当m=n时: k[n]=(4n-2)/(n+1)k[n-1]

应用:
    括号匹配,m个]n个[的合法解
    找零

----------------特殊组合数-------------------------------------------------------------
a种数构成长度为x的单调不增子序列情况
Cnm(a+x-1,a-1)


----------------斯特林数------------------------------------------------------------

斯特林数: 园是n-1,集合是k
第一类是n个元素构成k个圆排列方案
int s1(int n,int k){
    if(n==0&&k==0)return 1;
    if(n==0||k==0)return 0;
    return (n-1)*s(n-1,k)+s(n-1,k-1);
}
第二类是n个元素构成k个非空集合
int s2(int n,int k){
    if(n==0&&k==0)return 1;
    if(n==0||k==0)return 0;
    return k*s(n-1,k)+s(n-1,k-1);
}







----------------位运算--------------------------------------------------------------------------
----------------位运算--------------------------------------------------------------------------
----------------位运算--------------------------------------------------------------------------

都满足  a x b = b x a
        a x (b x c) = (a x b)x c


xor 对于每一位去考虑这一位的贡献
如果是[1,n][i+1,n]
    贡献前提比如a满足条件1,b满足条件2
    那么所有的就是 cana*canb*(贡献)

自身xor为0

判断第i位和之前有奇数个1还是偶数个1
    t=0
    for(int i=0;i<32;i++){
        isj[i]=b[i]^t;
        t=isj[i];
    }

b   1 1 0 1 0 1
isj 1 0 0 1 1 0

a   0 1 1 1 0 1
isj 0 1 0 1 1 0

a^b 1 0 1 0 0 0
isj 1 1 0 0 0 0
恰好是isja^isjb

数学推导:
对应当前位置i
a有a个1,b有b个1
那么,如果没有重合 a+b个1
    如果有k个重合 a+b-2k个1
所以,由a+b就可以知道异或后i前有几个1


例如 求[1,n][i+1,n]的异或和

产生贡献条件 在该位分别为1 0

for(int k=0;k<=31;k++){
    int num0=0,num1=0;
    for(int i=1;i<=n;i++){
        if(a[i]&(1<<k))num1++;
        else num0++;
    }
    ans=ans+num0*num1*(1<<k);
}



----------------线性基-----------------------------------------------
struct Basis {
	const int L = 60;
    long long a[63]{};
    bool zero = false;
	int num=0;

    Basis() {}

    void insert(long long x) {
        for (int i = L; i >= 0; i--) {
            if (!(x >> i & 1)) continue;
            if (a[i]) x ^= a[i];
            else {
                // 完全消元，保证是严格 RREF
                for (int j = 0; j < i; j++)
                    if (x >> j & 1)
                        x ^= a[j];
                for (int j = i + 1; j <= L; j++)
                    if (a[j] >> i & 1)
                        a[j] ^= x;
                a[i] = x;
				num++;
                return;
            }
        }
        zero = true; 
    }

    // 判断 x 是否可由基底表示
    bool find(long long x) {
        for (int i = L; i >= 0; i--) {
            if (x >> i & 1) {
                if (!a[i]) return false;
                x ^= a[i];
            }
        }
        return true;
    }

    // 最大异或值
    long long queryMax(long long x = 0) {
        long long res = x;
        for (int i = L; i >= 0; i--)
            if ((res ^ a[i]) > res)
                res ^= a[i];
        return res;
    }

    // 最小非零值（基底中最低的那个）
    long long queryMin() {
        if (zero) return 0;
        for (int i = 0; i <= L; i++)
            if (a[i]) return a[i];
        return 0;
    }

    // 第 k 小（包含 0）
    long long kth(long long k) {
        k -= zero;

        vector<long long> v;
        for (int i = 0; i <= L; i++)
            if (a[i])
                v.push_back(a[i]);  // 低位到高位顺序

        int m = v.size();
        if (k >= (1LL << m)) return -1;

        long long res = 0;
        for (int i = 0; i < m; i++)
            if (k >> i & 1)
                res ^= v[i];
        return res;
    }

	long long kth_max(long long k){
		return kth((1ll<<num)-1+zero-k+1);
	}

}xxj;






int n,Len;
ll A[maxn],B[maxn],C[maxn];
inline int div2(int x)	
{
	return x&1?(mod+x)/2:x/2;
}
inline void FMT(ll *a)//快速莫比乌斯变换
// n^2x2^n
//FMT后a[s]是所有T属于S项之和
// IFMT还原为原数组
{
    for(int z=1;z<Len;z<<=1)
    {
    	for(int i=0;i<Len;i++) 
		{
			if(z&i) a[i] = (a[i]+a[i^z])%mod;
		}
	}
}
inline void IFMT(ll *a)//快速莫比乌斯反演
{
    for(register int z=1;z<Len;z<<=1)
    {
    	for(int i=0;i<Len;i++) 
		{
			if(z&i) a[i] = (a[i]-a[i^z]+mod)%mod;
		}
	}
}
inline void FWTand(ll *a)//快速沃尔什变换及其反演
//nx2^n   
//属性&是全集 
//IFWTa[i]后是i方案数
{
    for(int i=2,ii=1;i<=Len;i<<=1,ii<<=1)
    {
    	for(int j=0;j<Len;j+=i)
    	{
    		for(int k=0;k<ii;++k)
    		{
    			a[j+k] = (a[j+k]+a[j+k+ii])%mod;
			}  
		}    
	}  
}
inline void IFWTand(ll *a)
{
    for(int i=2,ii=1;i<=Len;i<<=1,ii<<=1)
    {
    	for(int j=0;j<Len;j+=i)
    	{
    		for(int k=0;k<ii;++k)
    		{
    			a[j+k] = (a[j+k]-a[j+k+ii]+mod)%mod;
			}
		}
	}
}
inline void FWTxor(ll *a)
{
//nx2^n   
//属性&是全集 
//IFWT后是方案数
    for(int i=2,ii=1;i<=Len;i<<=1,ii<<=1)
    {
    	for(int j=0;j<Len;j+=i)
    	{
    		for(int k=0;k<ii;++k)
            {
                int t=a[j+k];
                a[j+k] = (t+a[j+k+ii])%mod;
                a[j+k+ii] = (t-a[j+k+ii]+mod)%mod;
            }
		} 
	} 
}
inline void IFWTxor(ll *a)
{
    for(int i=2,ii=1;i<=Len;i<<=1,ii<<=1)
    {
    	for(int j=0;j<Len;j+=i)
    	{
    		for(int k=0;k<ii;++k)
            {
                int t=a[j+k];
                a[j+k]=div2((t+a[j+k+ii])%mod);
                a[j+k+ii]=div2((t-a[j+k+ii]+mod)%mod);
            }
		}   
	} 
}





---------------距离详解------------------------------------------------------------

欧式距离: sqrt(a**2+b**2)
曼哈顿距离:  |x1-x2|+|y1-y2|
切比雪夫距离: max(|x1-x2|,|y1-y2|)


曼哈顿距离和切比雪夫距离可以相互转化:
    将点(x,y)变成(x+y,x-y)后
    原来的曼哈顿距离是新坐标切比雪夫距离

    将点(x,y)变成((x+y),(x-y))
    原来的切比雪夫距离是新的的曼哈顿距离的 { 两倍 }

求切比雪夫距离:
    将点换成(x+y,x-y)  原切=(新曼)/2;

    求切比雪夫之和最小值
    转化,枚举每个

    for(int i=1;i<=n;i++){
    //(i-1)*val-sum[i-1]+ sum[n]-sum[i]-(n-i)*val
        int lvu=lower_bound(u+1,u+1+n,a[i].u)-u;
        int lvv=lower_bound(v+1,v+1+n,a[i].v)-v;

        lvu--;
        lvv--;

        int tu=(lvu)*a[i].u-sumu[lvu]+sumu[n]-sumu[lvu]-(n-lvu)*a[i].u;
        int tv=(lvv)*a[i].v-sumv[lvv]+sumv[n]-sumv[lvv]-(n-lvv)*a[i].v;

        ans=min(ans,tu+tv);

    }


求曼哈顿距离最大值:
    转换后  找umax,umin  vmax,vmin  O(N)解决


理论推导:
曼哈顿距离 |x1-x2|+|y1-y2|
max(x1-x2+y1-y2,x2-x1+y1-y2,x1-x2+y2-y1,x2-x1+y2-y1)
也就是 max{ |(x1+y1)-(x2+y2)| , |(x1-y1)+(x2-y2)| }
两点(x,y)之间的曼哈顿距离 
是(x+y , x-y)的切比雪夫距离

两点(x,y)的切比雪夫距离
是( (x+y)/2, (x-y)/2 )的曼哈顿距离




----------------循环图下位置移动---------------------------------------------------

//一维矩阵到二维矩阵拓展

    till(tot){
        //从1开始用
        //i/col是放满的行
            // 如果放满 i%col==0  i/col,col
            // 没放满 i/col+1,i%col
        //mp[i%col? i/col+1:i/col][i%col ? i%col:col]=a[i];
        if(i%col==0){
            mp[i/col][col]=a[i];
        }else{
            mp[i/col+1][i%col]=a[i];
        }
    }till(row){
        tjll(col){
            cout<<mp[i][j]<<" ";
        }cout<<endl;
    }

方法二
    till(row){
        tjll(col){
            mp[i][j]=a[i*j];
            cout<<mp[i][j]<<" ";
        }cout<<endl;
    }



循环图上的移动问题:
    
//将x,y  左右移动ds位

    int x,y,ds;
    cin>>x>>y>>ds;

    //左移 x, y-(ds%col)>0 ? y-(ds%col) : y+col-(ds%col)
    //右移 x, y+(ds%col)<=col ? y+(ds%col) : (y+(ds%col))%col
    
    //上移 x-(ds%row)>0 ? x-(ds%row) : row+x-(ds%row)
    //下移 x+(ds%row)<=row ? x+(ds%row) : (x+(ds%row))%row

    cout<<mp[x][y]<<endl;

    cout<<"l "<<mp[x][y-(ds%col)>0 ? y-(ds%col) : y+col-(ds%col)]<<endl;
    cout<<"r "<<mp[x][y+(ds%col)<=col ? y+(ds%col) : (y+(ds%col))%col]<<endl;
    cout<<endl;
    cout<<"up "<<mp[x-(ds%row)>0 ? x-(ds%row) : row+x-(ds%row)][y]<<endl;
    cout<<"down "<<mp[x+(ds%row)<=row ? x+(ds%row) : (x+(ds%row))%row][y]<<endl;




-----------------n^2复杂度求[l,r]的中位数--------------------------------------------------------------|
int a[N];
int pos[N];//排名为i的在a的pos[i]位置
int ran[N];//a[i]的排名是ran[i]
int l[N],r[N];//a[i]左右对应的pos
int lr[N][N];//区间[i,j]中位数是lr[i][j]
bool cmp(int i,int j){
    return a[i]<a[j];
}

void dfs(int s,int e,bool p,int mid){
    //   起点   终点  奇偶数  中位数排名指针
    
    //右边界移动
    if(s<=e){
        int t=ran[e];
        //当前右边界排名
        if(p){
            if(t<=mid)mid=r[mid];
            //当前右边界排名在中位数左
            //删除右边界,左侧数减少,指针右移
        }else {
            if(t>=mid)mid=l[mid];
            //当前右边界中位数右侧
            //删除右边界右侧少左移
        }
        int rt=r[l[t]];
        int lt=l[r[t]];
        r[l[t]]=r[t];
        l[r[t]]=l[t];
        lr[s][e-1]=a[pos[mid]];
        dfs(s,e-1,p^1,mid);
        r[l[t]]=rt;
        l[r[t]]=lt;
    }
}

void build(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pos[i]=i;
        l[i]=i-1;
        r[i]=i+1;
    }
    sort(pos+1,pos+1+n,cmp);
    //排名为i的在a的pos[i]位置
    for(int i=1;i<=n;i++){
        ran[pos[i]]=i;
        //ran是a[i]的排名
    }
    int now=(n+1)/2;
    //中位数的位置
    bool p;
    if(n&1)p=0;
    else p=1;
    lr[1][n]=a[pos[now]];
    dfs(1,n,p,now);
    for(int i=1;i<n;i++){
        int t=ran[i];
        if(p){
            if(t<=now)now=r[now];
        }else{
            if(t>=now)now=l[now];
        }
        r[l[t]]=r[t];
        l[r[t]]=l[t];
        p^=1;
        lr[i+1][n]=a[pos[now]];
        dfs(i+1,n,p,now);
    }
}









---------------数组数字能不能两两相消---------------------------------------------------------

sum(a)-max(a)>=max(a)
总和减去最大值>=最大值即可两两相消




---------------类斐波那契数列-----------------------------------------------------------------

类斐波那契数列
以f(1)和f(2)为基底
f(i)=fb[i-2-1]f(1)+fb[i-1-1]f(2)

以f(j)和f(j+1)为基底
f(i)=fb[i-2-j]f(j)+fb[i-1-j]f(j+1)

由f(j)换到f(k)//j>k
f(k)(fb[j-k-2]*fb[i-j-2]+fb[j-k-1]*fb[i-j-1]) + f(k+1)(fb[j-k-1][i-j-2]+fb[j-k]*fb[i-j-1])


---------------Dilworth定理---------------------------------------------------------

Dilworth定理，即最小链划分等于最长反链长度
主链是按照一种顺序排列,反链就是按照不同顺序的
举例:导弹拦截,要求递减链需要最少个数去划分
也就是求反链(递增链和可等于)最长长度


//找单调序列方法 dp[num]是有num个的时候的最值
g[0]=INT_MAX;
    for (int i = 1; i <= n; i++) {
        if (a[i] <= g[cnt]) g[++cnt] = a[i];
        else {
            int l=1,r=cnt;
            while(l<=r){
                int mid=(l+r)>>1;
                if(g[mid]>=a[i])l=mid+1;
                else r=mid-1;
            }
            g[l]=a[i];
        }
    }
    cout << cnt << endl;




-------------线性代数----------------------------------------------------------
|d1| |2 0 1||x1|
|d2|=|3 1 1||x2|
|d3| |0 1 2||x3|

根据矩阵运算求逆矩阵
|x1| | 1/5   1/5  -1/5||d1|
|x2|=|-6/5   4/5   1/5||d2|
|x3| | 3/5  -2/5   2/5||d3|

求逆矩阵
    先判断要求左逆矩阵还是右逆矩阵
    [E|A] inr  = [inr|E]


-----------高斯消元--------------------------------------------------------

const double esp=1e-7;
double dabs(double a){return (a<0)?-a:a;}

pair<int,int> work(int n,int m){

    int ranka=0,rankb=0;

    int col=1;

    for(int row=1;row<=n;row++){
        int maxr=row;
        for(int i=row+1;i<=n;i++){
            if(dabs(a[i][col])>dabs(a[maxr][col]))maxr=i;
        }

        if(dabs(a[maxr][col])<esp){
            col++;
            if(col>m)break;
            row--;
            continue;
        }

        ranka++;

        if(maxr!=row){
            swap(a[row],a[maxr]);
        }

        double div=a[row][col];
        for(int j=col;j<=m;j++){
            a[row][j]/=div;
        }

        for(int i=1;i<=n;i++){
            if(i==row)continue;
            double tmp=a[i][col];
            for(int j=col;j<=m;j++){
                a[i][j]-=tmp*a[row][j];
            }
        }

        col++;
        if(col>m)break;
    }

    rankb=ranka;
    for(int i=ranka+1;i<=n;i++){
        if(dabs(a[i][m])>esp)rankb++;
    }

    //系数矩阵是单位矩阵
    return {ranka,rankb};

}

消元后的结果是单位矩阵
x1=b1,x2=b2......


main:
    auto [rank,rankb]=work(n,n+1);
    if(rank<rankb){
        cout<<"No Solution"<<endl;
    }
    else if(rank<n){
        cout<<"Many Solution"<<endl;
    }else{  
        for(int i=1;i<=n;i++){
            cout<<fixed<<setprecision(2)<<a[i][n+1]<<endl;
        }
    }



------------求和公式推导--------------------------------------------------------------

sum[1,n]{ i } =(n+1)*n/2

sum[1,n]{ i*i }= n*(n+1)*(2n+1)/6

使用推导 求 sum { i*(n-i) }
    =sum  n*i - i*i
    = n(n+1)n/2 - n(n+1)(2n+1)/6

提出通项式然后求和即可


|------------------------------------------------------------------------------------------------------------------------------|
|------               ---------------------------------------------------------------------------------------------------------|
|------  杂项         ----------------------------------------------------------------------------------------------------------|
|------              ----------------------------------------------------------------------------------------------------------|
|------------------------------------------------------------------------------------------------------------------------------|


------------FFT高精度-----------------------------------------------------
const double PI = acos(-1.0);
struct Complex{
    double x,y;
    Complex(double _x = 0.0,double _y = 0.0){
        x = _x;
        y = _y;
    }
    Complex operator-(const Complex &b)const{
        return Complex(x - b.x,y - b.y);
    }
    Complex operator+(const Complex &b)const{
        return Complex(x + b.x,y + b.y);
    }
    Complex operator*(const Complex &b)const{
        return Complex(x*b.x - y*b.y,x*b.y + y*b.x);
    }
};
void change(Complex y[],int len){
    int i,j,k;
    for(int i = 1,j = len/2;i<len-1;i++){
        if(i < j)    swap(y[i],y[j]);
        k = len/2;
        while(j >= k){
            j = j - k;
            k = k/2;
        }
        if(j < k)    j+=k;
    }
}
void fft(Complex y[],int len,int on){
    change(y,len);
    for(int h = 2;h <= len;h<<=1){
        Complex wn(cos(on*2*PI/h),sin(on*2*PI/h));
        for(int j = 0;j < len;j += h){
            Complex w(1,0);
            for(int k = j;k < j + h/2;k++){
                Complex u = y[k];
                Complex t = w*y[k + h/2];
                y[k] = u + t;
                y[k + h/2] = u - t;
                w = w*wn;
            }
        }
    }
    if(on == -1){
        for(int i = 0;i < len;i++){
            y[i].x /= len;
        }
    }
}
class BigInt
{
#define Value(x, nega) ((nega) ? -(x) : (x))
#define At(vec, index) ((index) < vec.size() ? vec[(index)] : 0)
    static int absComp(const BigInt &lhs, const BigInt &rhs)
    {
        if (lhs.size() != rhs.size())
            return lhs.size() < rhs.size() ? -1 : 1;
        for (int i = lhs.size() - 1; i >= 0; --i)
            if (lhs[i] != rhs[i])
                return lhs[i] < rhs[i] ? -1 : 1;
        return 0;
    }
    using Long = long long;
    const static int Exp = 9;
    const static Long Mod = 1000000000;
    mutable std::vector<Long> val;
    mutable bool nega = false;
    void trim() const
    {
        while (val.size() && val.back() == 0)
            val.pop_back();
        if (val.empty())
            nega = false;
    }
    int size() const { return val.size(); }
    Long &operator[](int index) const { return val[index]; }
    Long &back() const { return val.back(); }
    BigInt(int size, bool nega) : val(size), nega(nega) {}
    BigInt(const std::vector<Long> &val, bool nega) : val(val), nega(nega) {}

public:
    friend std::ostream &operator<<(std::ostream &os, const BigInt &n)
    {
        if (n.size())
        {
            if (n.nega)
                putchar('-');
            for (int i = n.size() - 1; i >= 0; --i)
            {
                if (i == n.size() - 1)
                    printf("%lld", n[i]);
                else
                    printf("%0*lld", n.Exp, n[i]);
            }
        }
        else
            putchar('0');
        return os;
    }
    friend BigInt operator+(const BigInt &lhs, const BigInt &rhs)
    {
        BigInt ret(lhs);
        return ret += rhs;
    }
    friend BigInt operator-(const BigInt &lhs, const BigInt &rhs)
    {
        BigInt ret(lhs);
        return ret -= rhs;
    }
    BigInt(Long x = 0)
    {
        if (x < 0)
            x = -x, nega = true;
        while (x >= Mod)
            val.push_back(x % Mod), x /= Mod;
        if (x)
            val.push_back(x);
    }
    BigInt(const char *s)
    {
        int bound = 0, pos;
        if (s[0] == '-')
            nega = true, bound = 1;
        Long cur = 0, pow = 1;
        for (pos = strlen(s) - 1; pos >= Exp + bound - 1; pos -= Exp, val.push_back(cur), cur = 0, pow = 1)
            for (int i = pos; i > pos - Exp; --i)
                cur += (s[i] - '0') * pow, pow *= 10;
        for (cur = 0, pow = 1; pos >= bound; --pos)
            cur += (s[pos] - '0') * pow, pow *= 10;
        if (cur)
            val.push_back(cur);
    }
    BigInt &operator=(const char *s){
        BigInt n(s);
        *this = n;
        return n;
    }
    BigInt &operator=(const Long x){
        BigInt n(x);
        *this = n;
        return n;
    }
    friend std::istream &operator>>(std::istream &is, BigInt &n){
        string s;
        is >> s;
        n=(char*)s.data();
        return is;
    }
    BigInt &operator+=(const BigInt &rhs)
    {
        const int cap = std::max(size(), rhs.size()) + 1;
        val.resize(cap);
        int carry = 0;
        for (int i = 0; i < cap - 1; ++i)
        {
            val[i] = Value(val[i], nega) + Value(At(rhs, i), rhs.nega) + carry, carry = 0;
            if (val[i] >= Mod)
                val[i] -= Mod, carry = 1;
            else if (val[i] < 0)
                val[i] += Mod, carry = -1;
        }
        if ((val.back() = carry) == -1) //assert(val.back() == 1 or 0 or -1)
        {
            nega = true, val.pop_back();
            bool tailZero = true;
            for (int i = 0; i < cap - 1; ++i)
            {
                if (tailZero && val[i])
                    val[i] = Mod - val[i], tailZero = false;
                else
                    val[i] = Mod - 1 - val[i];
            }
        }
        trim();
        return *this;
    }
    friend BigInt operator-(const BigInt &rhs)
    {
        BigInt ret(rhs);
        ret.nega ^= 1;
        return ret;
    }
    BigInt &operator-=(const BigInt &rhs)
    {
        rhs.nega ^= 1;
        *this += rhs;
        rhs.nega ^= 1;
        return *this;
    }
    friend BigInt operator*(const BigInt &lhs, const BigInt &rhs)
    {
        int len=1;
        BigInt ll=lhs,rr=rhs;
        ll.nega = lhs.nega ^ rhs.nega;
        while(len<2*lhs.size()||len<2*rhs.size())len<<=1;
        ll.val.resize(len),rr.val.resize(len);
        Complex x1[len],x2[len];
        for(int i=0;i<len;i++){
            Complex nx(ll[i],0.0),ny(rr[i],0.0);
            x1[i]=nx;
            x2[i]=ny;
        }
        fft(x1,len,1);
        fft(x2,len,1);
        for(int i = 0 ; i < len; i++)
            x1[i] = x1[i] * x2[i];
        fft( x1 , len , -1 );
        for(int i = 0 ; i < len; i++)
            ll[i] = int( x1[i].x + 0.5 );
        for(int i = 0 ; i < len; i++){
            ll[i+1]+=ll[i]/Mod;
            ll[i]%=Mod;
        }
        ll.trim();
        return ll;
    }
    friend BigInt operator*(const BigInt &lhs, const Long &x){
        BigInt ret=lhs;
        bool negat = ( x < 0 );
        Long xx = (negat) ? -x : x;
        ret.nega ^= negat;
        ret.val.push_back(0);
        ret.val.push_back(0);
        for(int i = 0; i < ret.size(); i++)
            ret[i]*=xx;
        for(int i = 0; i < ret.size(); i++){
            ret[i+1]+=ret[i]/Mod;
            ret[i] %= Mod;
        }
        ret.trim();
        return ret;
    }
    BigInt &operator*=(const BigInt &rhs) { return *this = *this * rhs; }
    BigInt &operator*=(const Long &x) { return *this = *this * x; }
    friend BigInt operator/(const BigInt &lhs, const BigInt &rhs)
    {
        static std::vector<BigInt> powTwo{BigInt(1)};
        static std::vector<BigInt> estimate;
        estimate.clear();
        if (absComp(lhs, rhs) < 0)
            return BigInt();
        BigInt cur = rhs;
        int cmp;
        while ((cmp = absComp(cur, lhs)) <= 0)
        {
            estimate.push_back(cur), cur += cur;
            if (estimate.size() >= powTwo.size())
                powTwo.push_back(powTwo.back() + powTwo.back());
        }
        if (cmp == 0)
            return BigInt(powTwo.back().val, lhs.nega ^ rhs.nega);
        BigInt ret = powTwo[estimate.size() - 1];
        cur = estimate[estimate.size() - 1];
        for (int i = estimate.size() - 1; i >= 0 && cmp != 0; --i)
            if ((cmp = absComp(cur + estimate[i], lhs)) <= 0)
                cur += estimate[i], ret += powTwo[i];
        ret.nega = lhs.nega ^ rhs.nega;
        return ret;
    }
    friend BigInt operator/(const BigInt &num,const Long &x){
        bool negat = ( x < 0 );
        Long xx = (negat) ? -x : x;
        BigInt ret;
        Long k = 0;
        ret.val.resize( num.size() );
        ret.nega = (num.nega ^ negat);
        for(int i = num.size() - 1 ;i >= 0; i--){
            ret[i] = ( k * Mod + num[i]) / xx;
            k = ( k * Mod + num[i]) % xx;
        }
        ret.trim();
        return ret;
    }
    bool operator==(const BigInt &rhs) const
    {
        return nega == rhs.nega && val == rhs.val;
    }
    bool operator!=(const BigInt &rhs) const { return nega != rhs.nega || val != rhs.val; }
    bool operator>=(const BigInt &rhs) const { return !(*this < rhs); }
    bool operator>(const BigInt &rhs) const { return !(*this <= rhs); }
    bool operator<=(const BigInt &rhs) const
    {
        if (nega && !rhs.nega)
            return true;
        if (!nega && rhs.nega)
            return false;
        int cmp = absComp(*this, rhs);
        return nega ? cmp >= 0 : cmp <= 0;
    }
    bool operator<(const BigInt &rhs) const
    {
        if (nega && !rhs.nega)
            return true;
        if (!nega && rhs.nega)
            return false;
        return (absComp(*this, rhs) < 0) ^ nega;
    }
    void swap(const BigInt &rhs) const
    {
        std::swap(val, rhs.val);
        std::swap(nega, rhs.nega);
    }
};



-----------------随机数---------------------------------------------------------------------------------------
    random_device rd;
    //种子生成器
    mt19937 gen(rd());
    //以rd()产生的种子初始化
    uniform_int_distribution<int> ra(1,5);
    //随机数生成器,范围[l,r]
    for(int i=1;i<=10;i++)cout<<ra(gen)<<endl;
    //ra(gen) 获得随机数



--------------128输出--------------------------------------------------------------------

ostream&operator<<(ostream&os,__int128_t x){
    bool is=0;
    if(x<0){
        x=-x;
        is=1;
    }
    stack<int>s;
    while(x){
        s.push(x%10);
        x/=10;
    }
    if(is)os<<"-";
    if(s.size()){
        while(s.size()){
            os<<s.top();
            s.pop();
        }
    }else{
        os<<0;
    }
    return os;
}

istream&operator>>(istream&is,__int128_t&x){
    x=0;
    int start=0;
    string s;
    is>>s;
    if(s[0]=='-'){
        start=1;
    }
    for(int i=start;i<s.size();i++){
        x=x*10+s[i]-'0';
    }

    if(start==1)x=-x;
    
    return is;
}


*/