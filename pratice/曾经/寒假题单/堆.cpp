#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define M (int)
using namespace std;
priority_queue<int,vector<int>,greater<int> >q;
signed main(){
    ios::sync_with_stdio(false);
    int n;
    cin>>n;
    while(n--){
        int t;
        cin>>t;
        switch (t)
        {
        case 1:
            int x;
            cin>>x;
            q.push(x);
            break;
        case 2:
            cout<<q.top()<<endl;
            break;
        case 3:
            q.pop();
            break;
        default:
            break;
        }
    }
    
}