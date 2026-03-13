/*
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


欧拉函数 n以内与n互质的数的个数
n是质数,f(n)==n-1
        k>=1时  f(n^k)=n^k-n^(k-1)
ab互质 f(a*b)=f(a)*f(b)
{ 
多个nloglogn
vector<int> phi_1_to_n(int n) {
    vector<int> phi(n + 1);
    for (int i = 0; i <= n; i++)
        phi[i] = i;

    for (int i = 2; i <= n; i++) {
        if (phi[i] == i) {
            for (int j = i; j <= n; j += i)
                phi[j] -= phi[j] / i;
        }
    }
    return phi;
}

模下的乘法逆元a*x≡1(modp)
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

Dilworth定理，即最小链划分等于最长反链长度
主链是按照一种顺序排列,反链就是按照不同顺序的
举例:导弹拦截,要求递减链需要最少个数去划分
也就是求反链(递增链)最长长度

二维前缀和 a[i][j]=a[i-1][j]+a[i][j-1]-a[i-1][j-1]

组合数:
杨辉三角从0层开始
Cmn对应杨辉三角第n层m列
for(int i=0;i<=n;i++){
    a[i][0]=1;
    a[i][i]=1;
    for(int j=1;j<i;j++){
        ans[i][j]=ans[i-1][j-1]+ans[i-1][j];
    }
}
排列数Aij
a[n][k]=c[n][k]*k!

a&1判断奇偶数

>>快速/2或去掉一位
^异或:二进制形式的相同消除
    一堆偶数次数出现找出唯一奇数
^异或自己与自己是0,自己与0是自己
偶数次出现异或是0,奇数次是本身
注意是总的出现次数
所以不是必须连续相同才能消除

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

取余性质
a三b(mod p)
a%p==b%p
abp有相同因数k时
具有性质
(a/k)%(p/k)==(b/k)%(p/k)

(A+B)modb=(Amodb+Bmodb)modb
(A×B)modb=((Amodb)×(Bmodb))modb
实际只需要任何运算结果都取模即可

斐波那契:<=3返回n,其余直接
f[i] = (f[i - 1] + f[i - 2]) % mod;
任意f[i]是mod后的满足(A+B)modb=(Amodb+Bmodb)modb

同余数 a%n=b%n <->n%(a-b)==0
int p=10;
bool check(int a,int b){
    if(p%(a-b)==0)return 1;
    return 0;
}
同余方程求解  ax三b(mod m)
    
    int d=exgcd(a,m,x,y);
    x=x*(b/d);//特解
    //通解 x+k*(m/d)

int exgcd(int a,int m,int &x,int &y){
        //计算公约数    &随时更新x与y的值
                        //最后x和y是答案
    if(!m){		
		x=1;		
		y=0;		
		return a;	
	}//最后返回公约数,并且x=1,y=0	
	int d=exgcd(m, a%m, y, x);
                    //交换x,y
    //t=a;a=b;b=t%b;
	y-=a/m*x;	
	return d;
}

快速幂:b==0 1 b==1 a
    b&1 ans=ans*a%mod
        a=a*a%mod
    return ans(此时ans是已经取余过的来自b&1)
    满足都是取余相乘再取余

公约数 辗转相除 约*倍=a*b,约=倍<=>a=b,遍历在<=根号下a*b
    while(b!=0)int t=a,a=b,b=t%b
    return a

素数线性筛  关键,i%prime[j]==0,break
    bool isprime[NUM];
    int prime[NUM];
    int cnt=0;
    从2到N,先i进入prime,再去对每个prime
    如果i*prime[j]<N,置false
    如果i%prime[j]==0 break
    
    void f(int n){
        for(int i=2;i<=N;i++){
            if(!isprime[i])prime[++cnt]=i;
            for(int j=1;j<=cnt&&i*prime[j]<=N;j++){

                    isprime[i*prime[j]]=true;
                    if(i%prime[j]==0)break;
                
            }
        }
    }

//质因数分解
vector<vector<int>>vec(N);
vector<int>pr;
int is[N];
void pre(){
    for(int i=2;i<=1e5;i++){
        if(!is[i])pr.push_back(i);
        for(int j=0;j<pr.size()&&i*pr[j]<=1e5;j++){
            is[i*pr[j]]=1;
            if(i%pr[j]==0)break;
        }
    }
}
void build(){
    for(int i=1;i<=1e5;i++){
        int now=i;
        for(int j=0;j<pr.size()&&pr[j]*pr[j]<=i;j++){
            while(now%pr[j]==0){
                now/=pr[j];
                vec[i].push_back(pr[j]);
            }
        }
        if(now>1)vec[i].push_back(now);
    }
}

*/