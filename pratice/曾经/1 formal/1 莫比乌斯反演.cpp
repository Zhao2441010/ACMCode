#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
做题过程 算式转换,数论分块,线性筛处理

狄利克雷卷积:
(f*g)(n)=sum{ f(d)*g(n/d) }  n%d==0
        满足交换分配结合律
如果f,g都是积性函数,那么(f*g)是积性函数

若h=f*g,可以用  狄利克雷前缀和  nlogn计算所有h(i)

莫比乌斯反演
F(n)=sum(f(d))等价于f(n)=sum(F(d)*mowu(d))
//mowu(d)是莫比乌斯函数

mowu:
    w[1]=1
    w[i]=0   i%p^2==0  有一个质因子出现两次以上
    w[i]=-1^k  k是质因子种类数

莫比乌斯函数自身满足
    如果n=1 sum(mowu(n/d))=1
       否则 sum(mowu(n/d))=0

也就是莫比乌斯函数与常函数1的卷积是单位元

F=f*1
F*w=f*1*w=f   //卷积的由来




F(n)=sum{ f(d) }等价于f(n)=sum{ mowu(d)*F(n/d) }
w是d,F是n/d 一定不能弄反

在f难以求解时  通过求解F来求解f


F(4)=f(1)+f(2)+f(4)
f(4)=w[1]F(4)+w[2]F(2)+w[4]F(1)
	=f1+f2+f4-f2-f1+0*f1
	=f(4)
w是d,F是n/d 一定不能弄反
*/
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
				w[i*pr[j]]*=-1;
				//比i多一个因子 *-1
			}
		}
	}
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	
	
}
