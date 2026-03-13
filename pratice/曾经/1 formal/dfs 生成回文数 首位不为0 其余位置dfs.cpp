#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int a,n;
set<int>tar;
void dfs(vector<int>v,int k,int i){
    if(k==0){
        int ans=0;
        int p=1;
        for(int j=1;j<=i;j++){
            ans=ans+p*v[j];
            p*=10;
        }
        if(ans<=n)tar.insert(ans);
    }else{
        for(int j=0;j<=9;j++){
            v[1+k]=v[i-k]=j;
            dfs(v,k-1,i);
        }
    }
}
bool che(int x){
    vector<int>vec;
    while(x){
        vec.push_back(x%a);
        x/=a;
    }
    int i=0,j=vec.size()-1;
    while(i<j){
        if(vec[i]==vec[j]){
            i++,j--;
        }else{
            return 0;
        }
    }
    return 1;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>a>>n;
    for(int i=1;i<=log10(n)+1;i++){
        vector<int>v(i+1,0);
        for(int j=1;j<=9;j++){
            //控制首位不为0
            v[1]=v[i]=j;
            dfs(v,(i-1)/2,i);
        }
    }
    int ans=0;
	for(auto t:tar){
        if(che(t))ans=ans+t;
    }
    cout<<ans<<endl;
}
