#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)1e5+9
int N;
int a[NUM];


void solve(){
    cin>>N;
    unordered_map<int,int>cishu;
    for(int i=1;i<=N;i++){
        cin>>a[i];
        cishu[a[i]]++;
    }
    if(cishu.size()!=2){
        cout<<"No"<<endl;
    }else {
        auto it=cishu.begin();
        int l=it->second;
        it++;
        int r=it->second;
        if(l==r)cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
}
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    
}
/*

#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;


        unordered_map<int, int> countMap;
        int a;
        for (int i = 0; i < n; ++i) {
            cin >> a;
            countMap[a]++;
        }

        if (countMap.size() != 2) {
            cout << "No" << endl;
            continue;
        }

        auto it = countMap.begin();
        int firstCount = it->second;
        ++it;
        int secondCount = it->second;

        if (firstCount == secondCount) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }
    return 0;
}

*/