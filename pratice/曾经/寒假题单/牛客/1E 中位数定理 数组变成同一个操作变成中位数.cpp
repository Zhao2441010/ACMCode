#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)1e5+9
//中位数定理：给定一个数组，每次操作加1或者减1，
//将所有元素变成相同
//最小操作次数则是将所有元素变成中位数即可
//如果相同,前-1或者后部分中位数+1
int N;
int a[NUM];
void solve(){
    cin>>N;
    for(int i=1;i<=N;i++){
        cin>>a[i];
    }
    int sum=0;
    sort(a+1,a+1+N);
    int mid=N/2;
    int ml=a[mid/2+1];
    int mr=a[mid*3/4+1];
    //考虑中位数是否相等

    cout<<sum<<endl;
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

#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int inf = 0x3f3f3f3f;
const int N = 2e5 + 10;
 
int a[N];
 
void solve() {
    int n;
    cin >> n;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a, a + n);
    int h = n / 2;
    int ml = a[h / 2], mr = a[h + h / 2];
     
    if(ml != mr) {
        LL ans = 0 ;
        for(int i = 0; i < n / 2; i++) {
            ans += abs(a[i] - ml);
        }
        for(int i = n / 2; i < n; i++) {
            ans += abs(a[i] - mr);
        }
        cout << ans << '\n';
    } else {
        LL ans1 = 0, ans2 = 0;
        for(int i = 0; i < n / 2; i++) {
            ans1 += abs(a[i] - ml + 1);
            ans2 += abs(a[i] - ml);
        }
        for(int i = n / 2; i < n; i++) {
            ans1 += abs(a[i] - mr);
            ans2 += abs(a[i] - mr - 1);
        }
        cout << min(ans1, ans2) << '\n';
    }
}
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout << fixed << setprecision(20);
     
    int T = 1;
    cin >> T;
    while (T--) {
        solve();
    }
     
    return 0;
}

*/

/*

#include <bits/stdc++.h>
#define endl '\n'
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
typedef long long ll;
const int N = 100010;
ll n, m;
int a[N];
void solve()
{
    cin >> n;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    sort(a + 1, a + 1 + n);
    int h = n / 2;
    int ml = a[h / 2 + 1], mr = a[h + h / 2 + 1];
    ll ans = 1E18;
    for(auto xl : {ml, ml - 1})
    {
        for(auto xr : {mr, mr + 1})
        {
            if(xr == xl) continue;
             
            ll res = 0;
            for(int i = 1; i <= h; i++)
            {
                res += abs(a[i] - xl);
                res += abs(a[i + h] - xr);
            }
            ans = min(ans, res);
        }
    }
    cout << ans << endl;
}
int main()
{
    IOS;
    int _;
    cin >> _; while (_--)
        solve();          
    return 0;
}

*/