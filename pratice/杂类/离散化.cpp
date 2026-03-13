#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= +9;

/*
    离散化
        种类: 先排序,后erase+unique
            unique只能把相邻重复元素挪到末尾
            所以需要先排序
            然后erase清除

        带数目: 排序

    查询 
        1.二分法lowerbound
        2.使用hx/map记录

    通过离散化,不需考虑数值,近看排名
    

*/


void solve(){
	int n;
	cin>>n;
	vector<int>vec(n),a(n);
	for(int i=0;i<n;i++){
		cin>>vec[i];
		a[i]=vec[i];
	}

	sort(vec.begin(),vec.end());

	vec.erase(unique(vec.begin(),vec.end()),vec.end());

	for(auto t:a){
		cout<<(lower_bound(vec.begin(),vec.end(),t)-vec.begin())+1<<" ";
	}
	cout<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
