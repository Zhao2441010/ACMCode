#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define M (int)1e4+9
using namespace std;
priority_queue<int,vector<int>,greater<int>>q;

signed main(){
    ios::sync_with_stdio(false);
    int n;
    int total=0;
    int x;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>x;
        q.push(x);
    }
    for(int i=1;i<n;i++){
        x=q.top();
        total+=q.top();   
        q.pop();
        x+=q.top();
        total+=q.top();
        q.pop();
        q.push(x);
    }
    cout<<total;
}