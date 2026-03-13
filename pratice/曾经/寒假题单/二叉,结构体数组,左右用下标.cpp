#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define okm endl
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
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
void dfs(int i){
	if(i==-1)return;
	if(shu[i].l!=-1)dfs(shu[i].l);
	if(shu[i].r!=-1)dfs(shu[i].r);
	cout<<shu[i].val;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>zhong>>xian;
	for(int i=0;i<zhong.size();i++)zi[zhong[i]]=i;
	build(0,zhong.size()-1,0);
	dfs(0);
}