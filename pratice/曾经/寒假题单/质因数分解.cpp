#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    int a=n;
    int p=0;
    for(int i=2;i<=sqrt(n);i++){
		if(a%i==0){
			int s=0;
			while(a%i==0){
				a/=i;
				s++;
			}
			if(p)cout<<"* ";
			if(s!=1)cout<<i<<"^"<<s<<" ",p=1;
			else cout<<i<<" ",p=1;
		}
	}
	if(a!=1){
		if(a!=n)cout<<"* "<<a;
		else cout<<a;
	}
	
}
