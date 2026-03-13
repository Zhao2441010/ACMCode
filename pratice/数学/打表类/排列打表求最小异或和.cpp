#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= 3e5+9;
int a[N];

//https://ac.nowcoder.com/acm/contest/120564/C

/*
	打表 2,4,8找规律

	发现1:
		0 1  3 2  6 7  5 4
		[1]  [1]  [1]  [1]
		  [2]        [2]
		  		[4]
那么,也就是说,最终的答案是  n*2^(n-1)

	观察构造规律

	0 1 2 3 4 5 6 7
	0 1 [ ] 4 5 [ ]   0 1 3 2 4 5 7 6
	0 1 3 2 [     ]   0 1 3 2 6 7 5 4
	
	翻转区间即可

	翻转长度从2^1到2^(n-1) 
	//外循环i从1到n-1
		翻转长度为 dx为2^i,
			从dx开始翻转,每次翻转位置比上次多2*dx

	for(int i=1;i<=n-1;i++){
		int dx=(1<<i);

		for(int s=dx;s<(1<<n);s+=2*dx){
			reverse(a+s,a+s+dx);
			// cout<<s<<" "<<s+dx<<endl;
			// show();
		}
		// cout<<i+"fin"<<endl;

	}

*/

int n;

void show(){
	for(int i=0;i<(1<<n);i++){
		cout<<a[i]<<" ";
	}cout<<endl;
}

void solve(){

	cin>>n;

	for(int i=0;i<(1<<n);i++){
		a[i]=i;
	}

	for(int i=1;i<=n-1;i++){
		int dx=(1<<i);

		for(int s=dx;s<(1<<n);s+=2*dx){
			reverse(a+s,a+s+dx);
			// cout<<s<<" "<<s+dx<<endl;
			// show();
		}
		// cout<<i+"fin"<<endl;

	}

	show();
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	//T
	solve();


	
}
