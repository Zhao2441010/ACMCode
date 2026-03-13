#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int NUM=	;


void dfs(int poi, unordered_map<int, unordered_multiset<int>>& tu, vector<int>& path) {
    while (!tu[poi].empty()) {
        int next = *tu[poi].begin();
        tu[poi].erase(tu[poi].begin());
        tu[next].erase(tu[next].find(poi));
        dfs(next, tu, path);
    }
    path.push_back(poi);
}

signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	
    int n;
    cin >> n;
    n++;
    unordered_map<int, unordered_multiset<int>> tu;
    int sum = n * (n + 1) / 2;

    for (int i = 1; i <= n; i++) {
        int l = (i * (i - 1)) / 2 + 1;
        for (int j = 0; j < i; j++) {
            if (j < i - 1) {
                tu[l + j].insert(l + j + 1);
                tu[l + j + 1].insert(l + j);
            }
            if (i < n) {
                tu[l + j].insert(l + j + i);
                tu[l + j + i].insert(l + j);
                tu[l + j].insert(l + j + i + 1);
                tu[l + j + i + 1].insert(l + j);
            }
        }
    }

    vector<int> path;
    dfs(1, tu, path);
    cout<<"Yes"<<endl;
    for (int i = path.size()-1; i >=0; --i) {
        cout << path[i] << " ";
    }
    cout << endl;

    return 0;
}