#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 5e5+9;

//https://www.luogu.com.cn/problem/P14225
/*
    题目要求,任意两相邻字符不相同
    将相临相同字符合并到一个并查集内

    之后处理   连续num个字符 贡献 num/2向下取整 次

    基础发现:如果有2=>那么可以拆到两边减少一次
        ->更正1,  只要是偶数都可以这样减少一次
        hack:abbbb   
        ->更正2,  必须要至少两种字符才可以
        hack:bbbb
*/



int f[N];
int sz[N];
bool used[N];

int fin(int x){
	if(f[x]==x)return x;
	return f[x]=fin(f[x]);
}

void uni(int a,int b){
	int aa=fin(a);
	int bb=fin(b);

	if(aa==bb)return ;

	f[aa]=f[bb];
	sz[bb]+=sz[aa];
	
}


void solve(){
	string s;
	cin>>s;

	map<int,int>mp;

	unordered_map<char,int>up;

	for(int i=0;i<s.size();i++){
		up[s[i]]++;
		sz[i]=1;
		f[i]=i;
		used[i]=0;
	}

	for(int i=1;i<s.size();i++){
		if(s[i]==s[i-1])uni(i,i-1);
    //合并相邻相同字符
	}

	if(s[s.size()-1]==s[0])uni(s.size()-1,0);
    //合并链两段相同字符
	
	// for(int i=0;i<s.size();i++){
	// 	cout<<fin(i)<<" ";
	// }cout<<endl;
	// for(int i=0;i<s.size();i++){
	// 	cout<<sz[fin(i)]<<" ";
	// }cout<<endl;

	for(int i=0;i<s.size();i++){
		int t=fin(i);
		if(sz[t]>1){
			if(!used[t]){
				used[t]=1;
				mp[sz[t]]++;
			}
		}
	}

	int ans=0;

	bool can=1;

	for(auto&[num,have]:mp){

		if(num%2==0&&can&&up.size()>1){
        //减一次的条件,偶数才有效,至少两种字符
        //mp存储的是有连续字符数量和这个长度的有多少个
			can=0;
			ans=ans+(num-1)/2;
			have--;
		}

		ans=ans+(num/2)*have;

	}

	cout<<ans<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
