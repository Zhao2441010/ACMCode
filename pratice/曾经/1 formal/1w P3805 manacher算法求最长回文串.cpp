#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 2e7+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();



signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	string s;
    cin>>s;

    int n=s.size();
    int ans=0;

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
        ans=max(ans,2*d1[i]-1);
        if (i + k > r) {
            l = i - k;
            r = i + k;
        }
    }

    vector<int> d2(n);
    //di[i]表示在i位置最长的偶数半径是d2[i]
    //有d2[i]个回文串
    // 最长串长度2*d2[i]
    for (int i = 0, l = 0, r = -1; i < n; i++) {
        int k = (i > r) ? 0 : min(d2[l + r - i + 1], r - i + 1);
        while (0 <= i - k - 1 && i + k < n && s[i - k - 1] == s[i + k]) {
            k++;
        }
        d2[i] = k--;
        ans=max(ans,2*d2[i]);
        if (i + k > r) {
            l = i - k - 1;
            r = i + k;
        }
    }

    cout<<ans<<endl;

}
