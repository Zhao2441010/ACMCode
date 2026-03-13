#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= +9;
bool cmp(pair<int,int>&a,pair<int,int>&b){
    if(a.first==b.first)return a.second<b.second;
    return a.first>b.first;
}

void solve(){
    unordered_map<int,int>pass;
    vector<int>fir;
    vector<pair<int,int>>vec;
    int n,m;
    cin>>n>>m;

    for(int i=1;i<=m;i++){
        int t;
        cin>>t;
        if(!pass[t])fir.push_back(t);
        //首通按照通过时间排序,可以直接push_back
        pass[t]++;
    }
    for(auto[id,val]:pass){
        vec.push_back({val,id});
    }
    sort(vec.begin(),vec.end(),cmp);
    //按照通过数排序

    int ans=0;

    utill(vec.size()){
        auto[val,id]=vec[i];
        if(id!=fir[i])ans++;
        //两者位置不同,计数
    }
    //依题意,未被通过一定按照题号排序
    //全部相同,所以不需要管

    cout<<ans<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
