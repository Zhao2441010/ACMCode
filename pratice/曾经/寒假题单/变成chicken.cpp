#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int NUM= +9;
#define T int cishu;cin>>cishu;while(cishu--)solve();
string tar="CHICKEN";
int a[26];
bool check(){
//检查能不能不同类相消消完
    int tot = 0;
    int mx = 0;
    for (int i = 0; i < 26; ++i) {
        tot += a[i];
        if (a[i] > mx) {
            mx = a[i];
        }
    }
    if (tot % 2 != 0) {
        return false;
    }
    int rest = tot - mx;
    return rest >= mx;
}
void solve(){
    for(int i=0;i<26;i++)a[i]=0;
    int n;
    string s;
    cin>>n>>s;
    int num=0;
    for(int i=0;i<n;i++){
        if(num<tar.size()&&s[i]==tar[num]){
            num++;
        }else{
            int t=s[i]-'A';
            a[t]++;
        }
    }
    if(num==tar.size()&&check())cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T
	
}
