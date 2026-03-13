#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int m,n;
    cin>>m>>n;
    queue<int>q;
    set<int>s;
    int num=0;
    for(int i=1;i<=n;i++){
        int t;
        cin>>t;
        if(s.find(t)!=s.end()){
            num++;
            continue;
        
        }
        else{
            if(s.size()<m){
                s.insert(t);
                q.push(t);
            }else{
                auto wait=q.front();
                q.pop();
                s.erase(wait);
                q.push(t);
                s.insert(t);
            }
        }
    }
	cout<<n-num<<endl;
}
