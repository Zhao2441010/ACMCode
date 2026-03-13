#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM=2e4 +9;
/*
三种情况l___________r
        _包含_   __重合_  _外部__
包含,直接continue
外部,更新l与r为起止
重合,容斥定理
ans=ans+(a[i].second-a[i].first)-(r-a[i].first)
l=a[i].first,r=a[i].second
*/
pair<int,int>a[NUM];
int ans=0;
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
   	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
    }
	sort(a+1,a+n+1);
    int l=a[1].first,r=a[1].second;
    ans=ans+r-l;
    for(int i=2;i<=n;i++){
        if(a[i].first>=l&&a[i].second<=r)continue;
        if(a[i].first>=r){
            l=a[i].first;
            r=a[i].second;
            ans=ans+r-l;
        }else if(a[i].first>=l&&a[i].second>r){
            ans=ans+a[i].second-a[i].first;
            ans=ans-(r-a[i].first);
            l=a[i].first;
            r=a[i].second;
        }
    }cout<<ans;
}