原理:
	初始置1,第i位是(i+1)*i/2
	接下来按照排列顺序处理
	第i位是a[i],那么sum(a[i])-1就是有几个小于等于当前的
	之后将a[i]变成0
		这样小于a[i]的不会计算到
		大于a[i]的因为在i后a[i]置0不会把a[i]计入小于它的

关键就在于,处理a[i]时已经把在i前小于a[i]的元素置0
	所以求和不会计算上在i前小于a[i]的元素


class Szs{
public:
    const static int mxsize=1e6+9;
    int size;
    int a[Szs::mxsize];
    int tree[Szs::mxsize];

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


void solve(){
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		szs.a[i]=1;
	}

	szs.build(n);

	for(int i=1;i<=n;i++){
		int num=szs.sum(a[i])-1;
		szs.change(a[i],0);

	}

}