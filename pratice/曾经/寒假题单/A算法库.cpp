/*

最近祖先
vector<vector<int>>vec(N);
int dep[N];
int jump[N][29];//2的次方级别
void dfs(int i,int parent){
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
            //相差的深度是k的指数级
            i=jump[i][k];
            //调整同深度
        }
    }
    if(i==j)return i;//恰好是浅的
    for(int k=20;k>=0;k--){
        if(jump[i][k]!=jump[j][k]){
            i=jump[i][k];
            j=jump[j][k];
        }
    }
    return jump[i][0];
}
main(){
    dfs(1,0);
    pre(1e4);
    while(m--){
        int i,j;
        cin>>i>>j;
        cout<<lca(i,j);
    }
}
最小生成树
//算法1:稀疏图使用
//最短边排序,加入不是环就加入直到n-1个
//用并查集保证不会成环
//方法:两顶点不在同一set,不成环,合并

二叉树恢复原树
自写:分块递归,将人解决换成算法
void makexz(string&now,char belong){
    //自己和当前根节点
    shu[belong-'A'][0]=belong;
    string l,r;
    int cnt=-1;
    for(int i=0;i<now.size();i++){
        if(now[i]==belong){
            cnt=1;
            continue;
            //continue避免belong在进入分割出错
        }
        if(cnt==-1)l.push_back(now[i]);
        else r.push_back(now[i]);

    }
    if(l.size()){
        //l存在元素,一定是紧挨着的
        shu[belong-'A'][1]=qian[qi[belong]+1];
        makexz(l,qian[qi[belong]+1]);
        //递归去搜下一段
    }
    if(r.size()){
        //r存在元素,找出现次数最近的
        int mn=1e9;
        for(auto t:r){
            mn=min(mn,qi[t]);
        }
        shu[belong-'A'][2]=qian[mn];
        makexz(r,qian[mn]);
    }
}

void makexh(string&now,char belong){
    //now是后
    shu[belong-'A'][0]=belong;
    if(qi[belong]<qian.size()-1){
        shu[belong-'A'][1]=qian[qi[belong]+1];
        shu[qian[qi[belong]+1]-'A'][0]=shu[belong-'A'][1];
    }
    string l,r;
    int cnt=-1;
    for(int i=0;i<now.size();i++){
        if(now[i]==shu[belong-'A'][1]){
            cnt=1;
            continue;
        }
        if(now[i]==belong)break;
        if(cnt==-1)l.push_back(now[i]);
        else r.push_back(now[i]);

    }
    if(l.size()){
        makexh(l,shu[belong-'A'][1]);
    }
    if(r.size()){
        shu[belong-'A'][2]=r[r.size()-1];
        shu[r[r.size()-1]-'A'][0]=r[r.size()-1];
        r.pop_back();
        if(r.size())makexh(r,shu[belong-'A'][2]);
    }
}  

二叉树复原
struct node{
	char val;
	int l=-1,r=-1;
}shu[29];
string xian;
string zhong;
unordered_map<char,int>zi;
int num=0;
int build(int zs,int ze,int pos){
	if(zs>ze)return-1;
	//越界
	int ind=num;
	num++;
	//用num去记录总数
	//用ind去记录当前下标
	char val=xian[pos];
	int rootpos=zi[val];
	shu[ind].val=val;
	int npos=pos+1+(rootpos-zs);
	//右子树的是现在pos+左子树总数+1
	shu[ind].l=build(zs,rootpos-1,pos+1);
	shu[ind].r=build(rootpos+1,ze,npos);
	return ind;
}

二维前缀和 a[i][j]=a[i-1][j]+a[i][j-1]-a[i-1][j-1]

bool check(){
//检查能不能不同类相消消完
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

KMP字符串快速查找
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
        
        /*  更改return为以下可实现全部找到
            ans.push_back(now-t);
            now=now-t;
        
        
        if(da[now]==xiao[t]){
            now++;
            t++;
        }else if(t>0){
            t=che[t-1];
        }else now++;
    }
    return -1;
}
int check_single(string&da,string&xiao,int ind=-1){
    if(xiao.size()==0||da.size()<xiao.size())return -1;
    //不可能的情况
    vector<int>che=pre(xiao);
    int now=ind+1,t=0;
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
vector<int>check_all(string&da,string&xiao){
    int ind=check_single(da,xiao);
    vector<int>ans;
    while(ind!=-1){
        ans.push_back(ind);
        ind=check_single(da,xiao,ind);
    }
    return ans;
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
        }
    return res;
    }

高精度加法ans[p][5000]//p表示第几个,后面尽量开大
    void gj(int des){
        ans[][]//初始情况
        int len=
        for(int now= ;now<=des;now++){
            for(int i=1;i<=len;i++){
                递推公式
            }
            for(int i=1;i<=len;i++){
                if(ans[now][i]>=10){
                    if(i==len)len++;
                    ans[now][i+1]+=ans[now][i]/10;
                    ans[now][i]=ans[now][i]%10;
                }
            }
        }
        for(int i=len;i>0;i--){
            cout<<ans[n][i];
        }
    }
        
素数筛
    bool is[]//最开始是false
    int p[]//记录
    int cnt=0
    void shai(int n){
        for(int i=2;i<=n;i++){
            if(!is[i])p[++cnt]=i;
            //is最开始是false,!is为true表示是素数
            for(int j=1;j<=cnt&&i*prime[j]<=n;j++){
                is[i*prime[j]]=true;
                if(i%prime[j]==0)break;
            }
        }
    }
*/