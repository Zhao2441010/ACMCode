#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)
int n;

bool check(string& s, int k)
{
    int n = s.size();
    unordered_set<string> st;
    for (int i = 0; i <= n - k; i++) {
        string ts = s.substr(i, k);
        if (st.count(ts)) return true;
        st.insert(ts);
        string r1 = s.substr(0, i);
        string r2=  s.substr(i + k);
        
            if (r1.find(ts[0])!=string::npos)
            {
                return true;
            }
            if (r2.find(ts[ts.size()-1])!=string::npos)
            {
                return true;
            }
        
    }
    return false;
}

signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    string s;
    cin >> n;
    cin >> s;
    int l = 1, r = n, ans = 0;

    while (l<=r)
    {
        int mid = l + (r - l) / 2;
        if (check(s, mid))
        {
            ans = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }

    }
    cout << ans << endl;
    return 0;
}