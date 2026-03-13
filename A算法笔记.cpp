/*

bitset<32>t;
t|=n;或t=n//整数
bitset<8> bs3("10101010")//01字符串
可以实现直接将十进制数转为bitset
set(i)第i设为1,reset(i)i位设为0
bitset转换为整数 int p=t.to_ulong();

    




层序遍历建立二叉树
    cengxu=" "+cengxu;
    for(int i=1;i<cengxu.size();i++){
        tree[i].val=cengxu[i];
        //先创建节点再去链接
    }
    int i=1,now=1;
    //i是进行到的位置
    //now是要去添加子节点的
    while(i*2+1<cengxu.size()){
        while(tree[now].val=='n')now++;
        //如果进行的是空,那么要跳过
        //必须加到非末尾节点
        tree[now].l=2*i;
        tree[now].r=2*i+1;
        i++;
        now++;
    }





高精度
// 加法
    vector<int>add(string a,string b)
    {
        vector<int>A, B;
        for (int i = a.size() - 1;i>=0; i--)A.push_back(a[i] - '0');
        for (int j = b.size() - 1;j>=0; j--)B.push_back(b[j] - '0');
        // 倒着存入
        vector<int>C;
        int t=0;
        for (int i = 0; i < A.size() || i < B.size(); i++)
        {
            if (i < A.size())t += A[i];
            if (i < B.size())t += B[i];
            C.push_back(t % 10);
            t =t/10;
        }
        if (t == 1)C.push_back(1);
        return C;
    }
    int main()
    {
        string a, b;
        cin >> a >> b;
        auto C = add(a, b);
        for (int i = C.size() - 1; i >= 0; i--)printf("%d", C[i]);
        return 0;
    }

// 减法
    int compare(vector<int> A, vector<int> B) 
    {
        if (A.size() != B.size()) return A.size() > B.size();
        for (int i = A.size() - 1; i >= 0; i--)
        {
            if (A[i] != B[i]) return A[i] > B[i];
        }
        return 1;
    }
    vector<int> sub(string a, string b)
    {
        vector<int>C;
        vector<int> A, B;
        for (int i = a.size() - 1; i >= 0; i--) A.push_back(a[i] - '0');
        for (int j = b.size() - 1; j >= 0; j--) B.push_back(b[j] - '0');
        int t = 0;
        bool p=compare(A, B);
        if (!p)
        {
            swap(A, B);
        }
    
        for (size_t i = 0; i < A.size(); ++i) 
    {
            int diff = A[i] - t;
            if (i < B.size()) diff -= B[i];
            if (diff < 0) 
            {
                diff += 10;
                t = 1;
            }
            else {
                t = 0;
            }
            C.push_back(diff);
        }
        while (C.size() > 1 && C.back() == 0) 
        {
            C.pop_back();
        }
        
        if (!p)C.push_back('-'-'0');

        return C;
    }
    
    int main() 
    {
        string a, b;
        cin >> a >> b;
        
        auto C = sub(a, b);
        for (int i = C.size() - 1; i >= 0; --i) printf("%c", C[i]+'0');
        return 0;
    }

// 乘法
    // vector<int> shucheng(string a, int b)
    // {
    //     int p=1;
    //     vector<int> C;
    //     vector<int> A;
    //     if(a[0]!='-')for (int i = a.size() - 1; i >= 0; i--) A.push_back(a[i] - '0');
    //     else{
    //         for (int i = a.size() - 1; i > 0; i--) A.push_back(a[i] - '0');
    //         p*=-1;
    //     } 
    //     if(b<0){
    //         p*=-1;
    //         b*=-1;
    //     }
    //     long long t = 0; //用于进位
    //     for (int i = 0; i < A.size(); i++)
    //     {
    //         long long temp = (long long)A[i] * b + t;  // 先转为long long类型计算
    //         C.push_back(temp % 10);
    //         t = temp / 10;
    //     }
    //     if (t != 0)
    //         C.push_back(t);
    //     while (C.size() > 1 && C.back() == 0)
    //     {
    //         C.pop_back();
    //     }
    //     if(p==-1){
    //         C.push_back('-'-'0');
    //     }
    //     return C;
    // }
    
    // int main() 
    // {
    //     string a;
    //     int b;
    //     cin >> a >> b;
    //     auto C = shucheng(a, b);
    //     for (int i = C.size() - 1; i >= 0; --i) printf("%c", C[i]+'0');
    //     return 0;

    // }

// 相乘

    // vector<int> multiply(string a, string b) {
    //     int p = 1;
    //     vector<int> A, B;
    //     // 将字符串逆序转换为数字数组
    //     if(a[0]!='-')for (int i = a.size() - 1; i >= 0; --i) A.push_back(a[i] - '0');
    //     else{
    //         for (int i = a.size() - 1; i > 0; --i) A.push_back(a[i] - '0');
    //         p*=-1;
    //     }
    //     if(b[0]!='-')for (int i = b.size() - 1; i >= 0; --i) B.push_back(b[i] - '0');
    //     else{
    //         for (int i = b.size() - 1; i > 0; --i) B.push_back(b[i] - '0');
    //         p*=-1; 
    //     }
    //     vector<int> C(A.size() + B.size(), 0); // 初始化结果数组为全0，大小为两数位数之和

    //     for (int i = 0; i < A.size(); ++i) {
    //         for (int j = 0; j < B.size(); ++j) {
    //             C[i + j] += A[i] * B[j];
    //         }
    //     }

    //     // 处理进位
    //     int carry = 0;
    //     for (int k = 0; k < C.size(); ++k) {
    //         carry += C[k];
    //         C[k] = carry % 10;
    //         carry = carry / 10;
    //     }

    //     // 去除前导零
    //     while (C.size() > 1 && C.back() == 0) {
    //         C.pop_back();
    //     }
    //     if(p==-1){
    //         C.push_back('-'-'0');
    //     }
    //     return C;
    // }

    // int main() {
    //     string a, b;
    //     cin >> a >> b;

    //     auto C = multiply(a,b);

    //     // 逆序输出结果
    //     for (int i = C.size() - 1; i >= 0; --i) {
    //         printf("%c", C[i]+'0');
    //     }

    //     return 0;
    // }

除法
    // vector<int> div(string a, int b, int &r) {
    //     if(b==0){
    //         cout<<"error";
    //         return {};
    //     }
    //     vector<int> C;
    //     int p=1;
    //     r = 0;
    //     vector<int> A;
    //     if(a[0]!='-')for (int i = a.size() - 1; i >= 0; i--) A.push_back(a[i] - '0');
    //     else{
    //         for (int i = a.size() - 1; i > 0; i--) A.push_back(a[i] - '0');
    //         p*=-1;
    //     }
    //     if (b<0)
    //     {
    //         p*=-1;
    //         b*=-1;
    //     }
        
    //     for (int i = A.size() - 1; i >= 0; i--) { // 从最高位开始处理
    //         r = r * 10 + A[i];
    //         C.push_back(r / b);
    //         r %= b;
    //     }
    //     reverse(C.begin(), C.end()); // 反转使低位在前
    //     while (C.size() > 1 && C.back() == 0) C.pop_back(); // 去除前导零
    //     if (p==-1){
    //         C.push_back('-'-'0');
    //     }
    //     return C;
    // }

    // int main() {
    //     string a;
    //     int b;
    //     cin >> a >> b;
        
    //     int remainder;
    //     auto C = div(a, b, remainder);
        
    //     // 输出结果（需反转回高位在前）
    //     for (int i = C.size() - 1; i >= 0; i--)
    //         printf("%c", C[i]+'0');
        
    //     // cout << "\n余数：" << remainder; // 如需输出余数
    //     return 0;
    // }

// 相除
    // 辅助函数：比较两个高精度数大小（A >= B）
    bool cmp(vector<int>& A, vector<int>& B) {
        if (A.size() != B.size()) return A.size() > B.size();
        for (int i = A.size()-1; i >= 0; i--) {
            if (A[i] != B[i]) return A[i] > B[i];
        }
        return true;
    }

    // 高精度减法（保证A >= B）
    vector<int> sub(vector<int> A, vector<int> B) {
        vector<int> C;
        for (int i = 0, t = 0; i < A.size(); i++) {
            t = A[i] - t;
            if (i < B.size()) t -= B[i];
            C.push_back((t + 10) % 10);
            t = t < 0 ? 1 : 0;
        }
        while (C.size() > 1 && C.back() == 0) C.pop_back();
        return C;
    }

    // 高精度乘法（辅助试商）
    vector<int> mul(vector<int>& A, int b) {
        vector<int> C;
        int t = 0;
        for (int i = 0; i < A.size() || t; i++) {
            if (i < A.size()) t += A[i] * b;
            C.push_back(t % 10);
            t /= 10;
        }
        while (C.size() > 1 && C.back() == 0) C.pop_back();
        return C;
    }

    // 高精度除法（返回商，余数存在r）
    vector<int> div(vector<int> A, vector<int> B, vector<int>& r) {
        vector<int> C;
        r.clear();
        int p = 1;
        
        // 处理符号（根据你的需求，可以删除符号处理部分）
        if (A.back() == '-' - '0' || B.back() == '-' - '0') {
            if (A.back() == '-' - '0') p *= -1;
            if (B.back() == '-' - '0') p *= -1;
            while (A.size() > 1 && A.back() == 0) A.pop_back();
            while (B.size() > 1 && B.back() == 0) B.pop_back();
            if (A.back() == '-' - '0') A.pop_back();
            if (B.back() == '-' - '0') B.pop_back();
        }

        // 处理除数为0的情况
        if (B.size() == 1 && B[0] == 0) {
            cout << "Error: Division by zero!";
            return {};
        }

        // 被除数小于除数的情况
        if (!cmp(A, B)) {
            C.push_back(0);
            r = A;
            return C;
        }

        // 主计算逻辑
        vector<int> current;
        for (int i = A.size() - 1; i >= 0; i--) {
            current.insert(current.begin(), A[i]);
            while (current.size() > 1 && current.back() == 0) current.pop_back();
            
            int l = 0, r = 10;
            while (l < r) {
                int mid = (l + r + 1) >> 1;
                vector<int> tmp = mul(B, mid);
                if (cmp(current, tmp)) l = mid;
                else r = mid - 1;
            }

            C.push_back(l);
            vector<int> tmp = mul(B, l);
            current = sub(current, tmp);
        }

        reverse(C.begin(), C.end());
        while (C.size() > 1 && C.back() == 0) C.pop_back();
        r = current;
        
        // 添加符号（可选）
        if (p == -1 && !(C.size() == 1 && C[0] == 0)) {
            C.push_back('-' - '0');
        }
        
        return C;
    }

    // 适配你的输入输出接口
    int main() {
        string a, b;
        cin >> a >> b;

        // 转换输入数据（低位在前）
        vector<int> A, B;
        auto convert = [](string s) {
            vector<int> num;
            bool negative = false;
            if (s[0] == '-') {
                negative = true;
                s = s.substr(1);
            }
            for (int i = s.size()-1; i >= 0; i--) {
                num.push_back(s[i] - '0');
            }
            if (negative) num.push_back('-' - '0');
            return num;
        };

        A = convert(a);
        B = convert(b);

        vector<int> remainder;
        auto C = div(A, B, remainder);

        // 输出商
        for (int i = C.size()-1; i >= 0; i--) {
            if (C[i] == '-' - '0') cout << '-';
            else cout << C[i];
        }
        
        // 输出余数（可选）
        // cout << "\n余数：";
        // for (int i = remainder.size()-1; i >= 0; i--) {
        //     cout << remainder[i];
        // }
        
        return 0;
    }






最近祖先
vector<vector<int>>vec(N);
int dep[N];
int jump[N][29];//2的次方级别
void bfs(int i,int parent){
    dep[i]=dep[parent]+1;
    //处理深度
    jump[i][0]=parent;
    //2^0级别祖先
    for(auto t:vec[i]){
        if(t!=parent)dfs(t,i);
    }
}
void pre(int n){
    for(int k=1;k<=20;k++){
        for(int i=1;i<=n;i++){
            if(jump[i][k-1]!=0){
                jump[i][k]=jump[jump[i][k-1]][k-1];
            }
            //其余全局变量自动为0
        }
    }
}
int lca(int i,int j){
    if(dep[i]<dep[j])swap(i,j);
    //i是深的
    for(int k=0;k<=20;k++){
        if((dep[i]-dep[j])&(1<<k)){
//注意这里,'差'&(1<<k),可以处理差为任意数的情况
例如3 k=0 k=1 一共两次都被正确考虑
            i=jump[i][k];
        }
    }
    if(i==j)return i;//恰好是浅的
    for(int k=20;k>=0;k--){
        if(jump[i][k]!=jump[j][k]){
            i=jump[i][k];
            j=jump[j][k];
    //还不能break,因为可能有任意2^i组合,第一次成功找的不是最近的
        }
    }
    return jump[i][0];
}
main(){
    bfs(1,0);
    pre(n);
    while(m--){
        int i,j;
        cin>>i>>j;
        cout<<lca(i,j);
    }
}


// 更新版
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
    
    for(int i=1;i<=n;i++){
        for(int k=1;k<=20;k++){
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










最小生成树
//算法1:稀疏图使用
//最短边排序,加入不是环就加入直到n-1个
//用并查集保证不会成环
//方法:两顶点不在同一set,不成环,合并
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









二叉树恢复原树
struct node{
    char val;
    int l=-1,r=-1;
}shu[29];
string z,x;
unordered_map<char,int>zi;
int num=0;
int build(int zs,int ze,int pos){
    if(zs>ze)return -1;
    char val=x[pos];
    int root_pos=zi[val];
    int ind=num;
    num++;
    shu[ind].val=val;
    shu[ind].l=build(zs,root_pos-1,pos+1);
    int npos=pos+root_pos-zs+1;
    //左子树元素个数 zpos-zs+1
    shu[ind].r=build(root_pos+1,ze,npos);
    return ind;
}
    main: build(0,z.size()-1,0);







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










// 字典树
class trie{
public:
    int end=1;
    unordered_map<int,int>have;
// 通过映射实现多种功能
    int data[26][500000+9];


    void insert(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                data[s[i]-'a'][t]=end++;
            }
            t=data[s[i]-'a'][t];
        }
        if(have.find(t)!=have.end()){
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
        if(have.find(t)!=have.end()){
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
        // 字典树data[char][row]的值是下一行
        // row的值是否在have里表示是否存在
        // 所有,当不匹配但是需要判断当前串是否是子串时
        // 还要在不匹配位置的t是否存在

                return 0;
            }
            t=data[s[i]-'a'][t];
        }
        if(have.find(t)!=have.end()){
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

    void tree_dfs(int row,string a){
        // 检查是不是有
        if(have.find(row)!=have.end()&&have[row]){
            cout<<a<<endl;
        }
        for(int i=0;i<26;i++){
            if(data[i][row]){
                string na=a;
                na.push_back('a'+i);
                tree_dfs(data[i][row],na);
            }
        }
    }

    void show(){
        for(int i=0;i<26;i++){
            if(data[i][0]){
                string a;
                a.push_back('a'+i);
                tree_dfs(data[i][0],a);
            }
        }
    }
}tree;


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







二维前缀和 a[i][j]=a[i-1][j]+a[i][j-1]-a[i-1][j-1]

二维差分数组
改变下标x到nx,y到ny区间
    a[x][y]+=val;
    a[nx+1][y]-=val;
    a[x][ny+1]-=val;
    a[nx+1][ny+1]+=val;

二维前缀与差分数组
在i,j修改,从i,j往后都受到影响
修改x到nx,y到ny
改变四次矩形




bool check(){
//检查能不能不同类相消消完:
//总和减去最多的大于等于最多的
    int tot = 0;
    int mx = 0;
    for (int i = 0; i < 26; ++i) {
        tot += a[i];
        if (a[i] > mx) {
            mx = a[i];
        }
    }
    if (tot % 2 != 0) {
        return false;
    }
    int rest = tot - mx;
    return rest >= mx;
    最大值不超过剩余总和可以两两相消
}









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










并查集
int find(int x){
    if(x==a[x])return x;
    //已经是根节点
    else return a[x]=find(a[x]);
    //将非根节点更新为最后的根节点
}
    
    for(int i=1;i<=n;i++){
        a[i]=i;
        //初始化根节点从属
        len[i]=1;
    }
    int z,x,y;
    while(m--){
        cin>>z>>x>>y;
        int fx=find(x);
        int fy=find(y);
        switch (z)
        {
        case 1:
            if(fx!=fy){
                if(len[fx]==len[fy]){
                    a[fx]=fy;
                    len[fy]++;
                //相同,加到其一,被加的高度增加
                }else{
                //加到高的
                    if(len[fx]>len[fy]){
                        a[fy]=fx;
                    }else{
                        a[fx]=fy;
                    }
                }
            }
            break;
        case 2:
            if(fx==fy)cout<<"Y"<<endl;
            else cout<<"N"<<endl;
            break;
        default:
            break;
        }
    }












st表
    for(int i=2;i<=n;i++){
        lg[i]=lg[i>>1]+1;
        //lg(i)=lg(2*i/2)=lg(i/2)+lg(2)
        //lg存储n<=2的次方,用于创建st表
        //lg存储是区间长度对应查询值
    }
    for(int i=1;i<=n;i++){
        cin>>st[i][0];
    }
    for(int k=1;k<=lg[n];k++){
        //区间长度从2的i(1)次方开始
        for(int i=1;i+(1<<k)-1<=n;i++){
    停止条件,区间尾不超过限制
    也就是i+(1<<k)-1不超过n
        st[i][k]=max(st[i][k-1],st[i+(1<<(k-1))][k-1]);
    进行到k时,分为两段1<<(k-1)的区间
    第一段,i开始到1<<(k-1)的区间
    第二段i+1<<(k-1)开始的区间    
    取最值
        }
    }
    while(m--){
        int l,r;
        cin>>l>>r;
        int wide=lg[r-l+1];
    //wide是区间查询长度
    l开始到wide长度
    r-(1<<wide)+1到wide的长度
        cout<<max(st[l][wide],st[r-(1<<wide)+1][wide])<<endl;
    }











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







pre返回的next函数的意义:
    next[i] 不为0 i位置是包含的前缀的第i号
            为0,不包含前缀
    当i位置不匹配,当前位置对应包含前缀第next[i]项
            next[i]不匹配,换到next[i-1]比较
            012345678
            ababcabaa
            001201230
            在3b不匹配,  母串abax   3b是包含的前缀的2项
                        子串abab
                            abax
                        可以  abab
                        比较x与next[i-1]位是否匹配
        

    1.找最大循环节=xiao.size()-next[xiao.size()]

    2.next[i]对应长度为i的子串 前后缀相同的缀的最长长度
        长度为1的子串,前后缀相同情况下最长长度为next[i]
    想要求最短的相同前后缀长度,通过递推next[next[i]]直到为0
        原因,i对应的相同前后缀最长长度为next[i]
            (也就是0~next[i]的串)
        那么,如果这个缀(0~next[i]这个串)还有相同前后缀
        相同前后缀的长度是next[next[i]]
            //对当前i,其相同前后缀长度为next[i],也就是串从0~next[i]再去找这个的缀的公共前后缀就是next[next[i]]
        没有的话,next[next[i]]=0;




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





manachar:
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







拓扑排序:入度为0进队
    queue<int> q;
	for(int i=1;i<=n;i++){
        if(ru[i]==0){
            //进行操作
            q.push(i);
        }
    }
    while(q.size()){
        int now=q.front();
        q.pop();
        for(auto t:vec[now]){
            ru[t]--;
            if(ru[t]==0){
                //操作
                q.push(t);
            }
        }
    }












可达性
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








离散化
	sort(a+1,a+n+1);
    int l=a[1].first,r=a[1].second;
    ans=ans+r-l;
    for(int i=2;i<=n;i++){
        if(a[i].first>=l&&a[i].second<=r)continue;
        if(a[i].first>=r){
            l=a[i].first;
            r=a[i].second;
            ans=ans+r-l;
        }else if(a[i].first>=l&&a[i].second>r){
            ans=ans+a[i].second-a[i].first;
            ans=ans-(r-a[i].first);
            l=a[i].first;
            r=a[i].second;
        }
    }cout<<ans;








最大公约数
    int gcd(int a,int b){
        while(b!=0){
            int t=a;
            a=b;
            b=t%b;
        }
        return a;
    }









快速幂
    int ks(int a,int b){
        int res=1;
        while(b>0){
            if(b&1){
                res=res*a(%mod);
            }
            a=a*a(%mod);
            b/=2;
        }
    return res;
    }
龟速乘
int gc(int x,int y){
    if(x<y)swap(x,y);
    int ans=0;
    while(y>0){
        if(y&1){
            ans=(ans+x)%p;
            y--;
        }else {
            x=(x+x)%p;
            y>>=1;
        }
    }
    return ans;
}











素数筛
bool is[N];
vector<int>pr;

void shai(int n){
    for(int i=2;i<=n;i++){
        if(!is[i])pr.push_back(i);
        for(int j=0;j<pr.size()&&pr[j]*i<=n;j++){
            is[pr[j]*i]=1;
            if(i%pr[j]==0)break;
        }
    }
}











    /*
    01不超重背包//不超重的最大价值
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
    完全背包
    for(int i=1;i<=n;i++){
        for(int j=1;j<=weight;j++){
                if(j>=w[i])a[j]=max(a[j],a[j-w[i]]+v[i]);
            }
        }
    }
    01最低重量背包//达到重量的最小代价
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



random_device rd;
    //种子生成器
    mt19937 gen(rd());
    //以rd()产生的种子初始化
    uniform_int_distribution<int> ra(1,5);
    //随机数生成器,范围[l,r]
    for(int i=1;i<=10;i++)cout<<ra(gen)<<endl;
    //ra(gen) 获得随机数

*/
