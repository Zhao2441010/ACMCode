
/*

唯一真理:见到数学先打表
        见到数学先打表
        见到数学先打表



    乘法逆元
    求p/q在mod下的意义
    1.注意pq最简化     pq同除gcd
    2.取两次模        (p*quickpow(q,mod-2))%mod
     
    最简化gcd
    乘积再去取模







筛满足特定要求的倍数
    for(int i=1;i<=1001*1001;i++){
        //目标x满足<1001**2
        if(s.find(i*i)!=s.end()||i*i<a)continue;
    //s.find(i*i)!=s.end()
    //说明已经出现了,会重复加入造成时间开销
        s.insert(i*i);
        for(int j=2;j*i*i<=1001*1001;j++){
    //埃氏筛筛选倍数
            if(s.find(i*i*j)!=s.end())break;
    //已经在内,那么它的倍数已经被考虑不需要再进行了
    //仿埃氏筛,避免保证每个只被筛一次
            s.insert(i*i*j);
        }
    }








位运算贪心:
    每位都是其前n位之和+1,
    所以考虑最大最高位存在是最优先的
    100=011+1//最大考虑最高位
    多数&或|找最大值,优先考虑最高位
            最小值,最低位
    所以排序
    最大数一定含有当前所有数里面的最高位
    其次往下最多只需要考虑32位
    所以一串数字找&或|的最值
    **只需要考虑排序后的32位**
    int ma=0;
    for(int i=1;i<=n;i++)cin >> a[i];
    sort(a+1,a+n+1);
    for(int i=n;i>=n-35;i--){
        for(int j=n;j!=i&&j>=n-35;j--){
            ma=max(ma,a[i]&a[j]);
        }
    }
    cout << ma<< endl;




符号:左表达式,括号内计算机语言
三横线等于   恒等于
 a三b  a恒等于b
x|y 表示整除 (y%x==0) 后面的是大的
x⊥y 表示互质 (gcd(x,y)==1)
|_x_|   向下取整 (int)x
        __
向上取整|x| 大于等于的最小整数 
    if(x-(int)x==0)x  else x+1
(x)表示C x_y 杨辉三角从0开始的y行x列
(y)









乘法逆元,一般在 "p是素数" 下才有逆元

模下的乘法逆元a*x≡1(modp)
    逆元就是(a^p-2)%p                 
    
                            注意p/q的逆元答案是     p*quickpow(p,mod-2)%mod    p*q的逆元之后再去取模
                                      注意一定要再去取余一次

等价于(a*x)%p=1
                        效果,在模下(a/b)%p可以用(a*(b的逆元))%p表示
解法1,提前算一串
inv[1]=1;//1和1始终是
for(int i=2;i<min(p,N);i++){
    inv[i]=(p-p/i)*inv[p%i]%p;
//i项是(p-p/i)*inv[p%i]%p
}
解法2费马小定理a、p互质
则有pow(a,p-1)%p==1 =>(a*a^p-2)%p==1
那么逆元就是(a^p-2)%p


累乘逆元递推:根据si和inv[N]与ai去求递推公式

    inj[N]=qp(j[N],mod-2)
    for(int i=N;i>=1;i--){
        inj[i-1]=i*inj[i];
    }

    j[n]=n*j[n-1]  *同时inj[n]

    1=n*inj[n]  *j[n-1]

    所以inj[n-1]=n*inj[n]




Dilworth定理，即最小链划分等于最长反链长度
主链是按照一种顺序排列,反链就是按照不同顺序的
举例:导弹拦截,要求递减链需要最少个数去划分
也就是求反链(递增链和可等于)最长长度

//找单调序列方法
g[0]=INT_MAX;
    for (int i = 1; i <= n; i++) {
        if (a[i] <= g[cnt]) g[++cnt] = a[i];
        else {
            int l=1,r=cnt;
            while(l<=r){
                int mid=l+r>>1;
                if(g[mid]>=a[i])l=mid+1;
                else r=mid-1;
            }
            g[l]=a[i];
        }
    }
    cout << cnt << endl;   




二维前缀和 a[i][j]=a[i-1][j]+a[i][j-1]-a[i-1][j-1]




组合数C:   
1.杨辉三角求解
    杨辉三角从0层开始
    Cmn对应杨辉三角第n层m列
    for(int i=0;i<=n;i++){
        a[i][0]=1;
        a[i][i]=1;
        for(int j=1;j<i;j++){
            ans[i][j]=ans[i-1][j-1]+ans[i-1][j];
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




容斥定理:
总数=性质1+性质2-性质1&2...

例如//https://ac.nowcoder.com/acm/problem/19999
放置棋子
固定选i个棋子,其余错位排列 cnk*(n-k)!
这种至少i包含重复 cnk选中i,产生i和j与选中j,产生i和j重复

产生的1包含1倍的1,2倍的2,3倍的3,4倍的4  系数(cn1)
产生的2包含       1倍的2,3倍的3,6倍的4  系数(cn2)
产生的3包含              1倍的3,4倍的4  系数(cn3)
产生的4包含                     1倍的4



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




^异或:二进制形式的相同消除
    连续^与数的顺序无关
    
    一堆偶数次数出现找出唯一奇数

翻转第i位   
    x = x ^ (1 << i)  
    
    |1^1=0 0^1=1;

获取最低位的1
    x & -x  
    
    -是原码取反+1
    1111001   1111000
~   0000110   0000111
-   0000111   0001000

消去最低位的1
    x & (x - 1)

    1111001    1111000
    1111000    1110111

判断是否是2的幂(二进制只有一个1)
    x > 0 && (x & (x - 1)) == 0


位运算性质:
    a^b<=a+b   a&b<=max(a,b)  a|b>=max(a,b)
    xor 考虑每一位   a^b<=a+b


P4551 位运算综合
把数拆成二进制的形式，然后每一位都只有两个字符0或1
然后按照trie的方式存下来，以达到节省空间的效果。

本题,求节点i->j的最大异或和
根据^性质: 两次^同一个数,结果不变->转换成都到根节点
那么,i->root^j->root = i->j

将每个到root的结果存到trie里面
    1.挨个去试 O(N*32)
    2.位运算贪心策略,先满足高位






集合位操作 bitset<位数>
交集 a&b 并集a|b 
补集(原0变1,1变0) ~a
差集(a比b多的,a交b的补集) a&(~b)
对称差 不都存在 a^b





//检查能不能不同类相消消完
    总和减去最大大于等于最大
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
    胜于大于等于最大 可以两两相消
}





取余性质       注意,返回结果再去取余一次   取余结果计算后还要取余
                将p,q除去pq的公约数
                p/q的逆元答案是     (p*quickpow(p,mod-2))%mod    p*q的逆元之后再去取模

                pq同时除去公约数再去逆元   逆元乘积再去取余一次

               乘积结果还要再去取余
               
a三b(mod p)
a%p==b%p (a-b)%p==0;

abp有相同因数k时
具有性质
(a/k)%(p/k)==(b/k)%(p/k)

(A+B)modb=(Amodb+Bmodb)modb
(A×B)modb=((Amodb)×(Bmodb))modb
实际只需要任何运算结果都取模即可





斐波那契:<=3返回n,其余直接
f[i] = (f[i - 1] + f[i - 2]) % mod;
任意f[i]是mod后的满足(A+B)modb=(Amodb+Bmodb)modb
斐波那契数列
以f(1)和f(2)为基底
f(i)=fb[i-2-1]f(1)+fb[i-1-1]f(2)

以f(j)和f(j+1)为基底
f(i)=fb[i-2-j]f(j)+fb[i-1-j]f(j+1)

fb(j)     1       0
fb(j+1)   0       1[0]
fb(j+2)   1[0]    1[1]
fb(j+3)   1[1]    2[2]
fb(j+4)   2[2]    3[3]
fb(i)     [i-2-j] [i-1-j]

基底转换公式
f(i)=[f(j),f(j+1)] [fb[i-j-2],
(1,2)(2,1)          fb[i-j-1] ]

=[ [f(k),f(k+1)][fb[j-k-2],  ,[f(k),f(k+1)][fb[j-k-1], ] [fb[i-j-2],
                 fb[j-k-1] ]                fb[j-k] ]     fb[i-j-1] ]

= [f(k),f(k+1)][fb[j-k-2],   fb[i-j-2]  +[f(k),f(k+1)][fb[j-k-1],   fb[i-j-1]
                 fb[j-k-1] ]                           fb[j-k]    ]

=f(k)(fb[j-k-2]*fb[i-j-2]+fb[j-k-1]*fb[i-j-1]) + f(k+1)(fb[j-k-1][i-j-2]+fb[j-k]*fb[i-j-1])







裴蜀定理:
    ax+by=c有整数解当且仅当c%gcd(a,b)==0;
    



同余数 a%n=b%n <->(a-b)%n==0
int p=10;
bool check(int a,int b){
    if((a-b)%p==0)return 1;
    return 0;
}




不能用a,b准确表示的最大的数:
    存在t满足可以用a,b表示且最大

        t三ax(%b)  ax!=0,所以(1=<x<=b-1)
    那么 t=ax+by

        1.t%gcd(a,b)!=0   裴蜀定理无解

        2.根据题意 判断能否为负数 不能为负数那么无解

        最后,x取b-1,y取-1获得最值

如果换成abc呢?        
    




拓展欧几里得算法
用来求 ax三b(%mod) 也就是ax+mody=b 的x解
当b%gcd(a,mod)==0有解

// 最后的特解x=x*(b/d)
// 通解x+k*(mod/d)   p=mod/d
// 最后x=(x%p+p)%p获得最小正解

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






    
中国剩余定理:
        一组两两互质的数mi
        M=mi乘积

        方程组
            x三b1(%m1)
            x三b2(%m2)
            ...

        x在%M下有唯一解

        ti=M/mi  //直接除
        inv[ti]=qp(ti,mi-2)
        ci=ti*inv[ti]  //乘积不取余

        x=sum(ci*bi)%M;

但是,当不互质的时候:
    https://oi.wiki/math/number-theory/crt/
    https://www.luogu.com.cn/problem/P4777

    x+m1k1=b1 
    x+m2k2=b2
    ...

    前两个方程消去x
    k1m1-k2m2=b1-b2

    (b1-b2)%(k1-k2)==0有解

            拓展欧几里得可以求出k1,k2
    k1=(m1,b2-b1,m2)
    //这里需要是b2-b1

    x=k1b1+m1
     =k1b1+m1 + p*lcm(b1,b2)
    
    也就是合并后的 m=k1*b1+m1
                  b=lcm(b1,b2)

    x+k (k1b1+m1)=lcm(b1,b2)

    newb=k1b1+m1
    newm=lcm(b1,b2)
    
    再去合并直到剩下一个方程组

    最后答案是b1

代码:
int exgcd(int a,int mod,int &x,int &y){
	if(!mod){
		x=1,y=0;
		return a;
	}
	int d=exgcd(mod,a%mod,y,x);
	y-=a/mod*x;
	return d;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n;cin>>n;
	int flag=1;
	int m1,b1,m2,b2;
	cin>>m1>>b1;
	for(int i=2;i<=n;i++){
		cin>>m2>>b2;
		int x,y;
		int d=exgcd(m1,m2,x,y);
		if((b2-b1)%d!=0){
			flag=0;
			break;
		}
		x*=(b2-b1)/d;
		int t=abs(m2/d);
		x=(x%(t)+t)%(t);
		b1=x*m1+b1;
		m1=abs(m1/d*m2);
	}
	if(flag){
		cout<<b1;
	}else cout<<-1;
	return 0;
}

    






快速幂a^b %mod
   / \
  / | \    注意1, b>=0 否则无限循环不返回
 /  |  \   注意2, 计算a^(b^c)%mod的时候,b^c不能粗暴使用qp去计算
/_______\       互质a^(b^c)%mod=a^(b^c%oula(mod))%mod
                不互质 a^(b^c)%mod=a^(b^c%oula(mod)+oula(mod))%mod
//快速幂注意事项
    //1.  b>=0  b<0无限循环
    //2.  a^(b^c)%mod需要单独考虑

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
    while(b>0){
//b>0来避免错误情况
        if(b&1)ans=a*ans%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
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




    b&1 ans=ans*a%mod
    a=a*a%mod
    b>>=1
    return ans(此时ans是已经取余过的来自b&1)
    满足都是取余相乘再取余
//费马小定理: 1/b=qp(b,p-2,p)%p

p/q=先除去gcd,乘积再去取模

//逆阶乘 1/j[i] =qp(j[i],p-2,p)

公约数 辗转相除 约*倍=a*b,约=倍<=>a=b,遍历在<=根号下a*b
    while(b!=0)int t=a,a=b,b=t%b
    return a



gcd性质
gcd(i*p+j,p)=gcd(p,j)

快速gcd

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
inline int gcd(int a, int b) {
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










mr算法
时间复杂度为 O(k * logn *logn) 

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

mt19937 engine;

bool mr(int p){
	if(p < 2) return 0;
	if(p == 2) return 1;
	if(p == 3) return 1;
	uniform_int_distribution<int> Rand(2, p-2);
	int d =p-1, r =0;
	while(!(d&1)) ++r, d >>=1;
	for(int k =0; k < 10; ++k){
		int a =Rand(engine);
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



//获取最大因子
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
	ll x =Rand(engine), y =x;
	ll c =Rand(engine);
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

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	srand(time(0));
    int l,r;
    cin>>l>>r;
    int ans=0;
    for(int i=l;i<=r;i++){
        if(mr(i))ans++;
    }
    cout<<ans<<endl;
	
}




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


int a[]={2,3,5,7};
int f(int x,int c,int n){
    return __int128(x*x+c)%n;
}
int por(int n){
    for(int i=0;i<4;i++){
        if(n%a[i]==0)return a[i];
    }
    uniform_int_distribution<int> rad(1,n-2);

/*
选择一个随机数 x 和一个常数 c
设置 y = x 和 d = 1 
使用 Floyd 循环检测算法：
计算 x = f(x)  计算 y = f(f(y)) 
计算 d = \gcd(|x - y|, n)
判断结果：
    如果 d = 1 ，说明 x 和 y 之间没有找到非平凡因子，继续循环
    如果 d = n ，说明算法失败，需要重新选择 x 和 c
    如果 1 < d < n ，则 d 是 n 的一个非平凡因子，算法成功。
如果 n 是合数，可以递归地对 d 和 n/d 进行质因数分解


    while(1){
        int x=rad(gen);
        int y=x;
        int c=rad(gen);
        int d=1;
        while(d==1){
            x=f(x,c,n);
            y=f(f(y,c,n),c,n);
            cout<<x<<y<<endl;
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





素数
当k>1的时候   在k与2k之间一定存在一个素数
10以上的素数末位一定是 1,3,7,9


n和n+1一定互质
连续的三个奇数互质
    那么,在连续的奇数中加入一个偶数可以获得k+1的互质数列
    1 2 3 5
    7 8 9 11
    13

当n+k=素数p时
1      2       3 4 ... n
p+1    p+2         ...  
2*p+1  2*p+2 
...
n*p+1  n*p+2
满足任一个数与其上下左右互质
首先 i和i+1互质
gcd(i*p+j,p)=gcd(j,p)互质






素数线性筛  关键,i%prime[j]==0,break
// 只根据最小质因子筛除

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

进行过程

1 2 3 4 5 6 7 8 9 10

pr: 2  筛掉4
pr: 3  筛掉6 9
4      筛掉8 终止 
    因为后面的12会在6的时候2*6被筛掉










欧拉函数 n以内与n互质的数的个数

注意,n以内与n互质,而不是质数的数量

n是质数,f(n)==n-1
        k>=1时  f(n^k)=n^k-n^(k-1)
ab互质 f(a*b)=f(a)*f(b)
b是a的倍数
    f(a*b)=f(b)*a

{ 
多个nloglogn
vector<int> phi_1_to_n(int n) {
    vector<int> phi(n + 1);
    for (int i = 0; i <= n; i++)
        phi[i] = i;

    for (int i = 2; i <= n; i++) {
        if (phi[i] == i) {
            phi[i] = i - 1;
    // phi[i]-1 是除了1的互质数的个数
            for (int j = i; j <= n; j += i)
                phi[j] -= phi[j] / i;
        }
    }
    return phi;
}

单个 sqrt(N)logN
int oula(int x){
    int ans=x;
    for(int i=2;i*i<=n;i++){
        if(x%i==0){
            while(x%i==0)x/=i;
            ans-=ans/i;
        }
    }
    if(x>1)ans-=ans/x;
    return ans
}







//质因数分解
对单个数,只需要找出sqrt(N)的素数
当有质因子,while()除尽该因子
最后,如果剩余大于1,那么这个也是质因子
int t=n;
for(int i=0;pr[i]*pr[i]<=n;i++){
    if(t%pr[i]==0){
        vec.push_back(pr[i]);
        while(t%pr[i]==0){
            t=t/pr[i];
        }
    }
}
if(t>1)vec.push_back(t);



多个数 采用筛法
//数的不同乘积形式不影响该数分解为质数
//也就是说一个数只需要被判断一次就行  i%pr[j]==0 可以break
//同时,一个数被合数i和质数p筛去
//该数的质因数个数为 is[i]+1
求质因数的个数,不考虑是哪些    
    is[1]=1;
    for(int i=2;i<=1e6;i++){
        if(is[i]==0){
            pr.push_back(i);
            is[i]=1;
            //质数的质因数是自己
        }
        for(int j=0;j<pr.size()&&i*pr[j]<=1e6;j++){
            is[i*pr[j]]=1+is[i];
            //相乘 那么合数的质因数包括i的和当前素数
            if(i%pr[j]==0)break;
        }
    }


进阶,求出多个质因数
set求出只出现一次,质因数种类
multiset 多次,所有质因数
    is[1]=1;
    s[1].insert(1);
    for(int i=2;i<=1e6;i++){
        if(is[i]==0){
            pr.push_back(i);
            s[i].insert(i);
            is[i]=1;
        }
        for(int j=0;j<pr.size()&&i*pr[j]<=1e6;j++){
            is[i*pr[j]]=1+is[i];
            s[i*pr[j]]=s[i];
            s[i*pr[j]].insert(pr[j]);
            if(i%pr[j]==0)break;
        }
    }
    
    for(int i=1;i<=40;i++){
        cout<<i<<": ";
        for(auto t:s[i])cout<<t<<" ";
        cout<<endl;
    }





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
    (f*g) = sum(f(d)*g(n/d))条件(n%d==0)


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
void shai(int n,int k){
    f[1]=1;
    for(int i=2;i<=n;i++){
        if(!f[i]){
            f[i]=qp(i,k)+1;
            //质数是1+p^k
            pr.push_back(i);
        }
        for(int j=0;j<pr.size()&&i*pr[j]<=n;j++){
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



莫比乌斯反演应用1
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






博弈论:
    1.nim,一堆任意个数石头
    ^和为0是平衡状态
        操作取石头根据^性质,
            一定可以使不平衡变平衡
            一定会让平衡变不平衡
    
    nim游戏的策略是让对方面对不平衡状态,那么会获胜




*/