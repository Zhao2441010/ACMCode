#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 2e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
// https://codeforces.com/gym/620632  F
int a[N];

int num(string&s){
	int ans=0;
	bool p=0;
	for(auto t:s){
		if(t=='1'){
			if(!p){
				ans++;
				p=1;
			}
		}else{
			p=0;
		}
	}
	return max(0ll,ans-1);
}


string res(string&s){
	string ans;
	bool p=0;
	for(auto t:s){
		if(t=='0'){
			ans.push_back('0');
			p=0;
		}else if(t=='1'){
			ans.push_back('1');
			p=1;
		}else{
			if(p){
				ans.push_back('1');
			}else{
				ans.push_back('0');
			}
		}
	}
	return ans;
}

void solve(){
	
    string s;
	cin>>s;
	cout<<res(s)<<endl;
    
	
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}