#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 2e7+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
const int mod=19930726;


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,cs;
    cin>>n>>cs;

    string s;
    cin>>s;

    priority_queue<int,vector<int>,less<int>>pq;
    int ans=1;
    int res=0;

	vector<int> d1(n);
    //di[i]表示在i位置最长的奇数半径是d1[i]
    //有d1[i]个回文串
    // 最长串长度2*d1[i]-1
    for (int i = 0, l = 0, r = -1; i < n; i++) {
        int k = (i > r) ? 1 : min(d1[l + r - i], r - i + 1);
        while (0 <= i - k && i + k < n && s[i - k] == s[i + k]) {
            k++;
        }
        d1[i] = k--;
        if(d1[i]){
            pq.push(2*d1[i]-1);
            res+=d1[i]-1;
        }
        if (i + k > r) {
            l = i - k;
            r = i + k;
        }
    }


    if(pq.size()+n+res<cs)cout<<-1<<endl;
    
    else {
        while(cs--){
            int t=pq.top();
            pq.pop();
            if(t==1)break;
            ans=(ans*t)%mod;
            while(cs&&t-2>pq.top()){
                t-=2;
                ans=(ans*t)%mod;
                cs--;
            }
            pq.push(t-2);
            
        }
        cout<<ans<<endl;
    }

}
