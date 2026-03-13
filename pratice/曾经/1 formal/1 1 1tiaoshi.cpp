#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
random_device rd;
mt19937 gen(rd());
int a[]={2,3,5,7};
int f(int x,int c,int n){
    return __int128_t(x*x+c)%n;
}
int por(int n){
    for(int i=0;i<4;i++){
        if(n%a[i]==0)return a[i];
    }

    uniform_int_distribution<int> rad(1,n-2);
    while(1){
        int x=rad(gen);
        int y=x;
        int c=rad(gen);
        int d=1;
cout<<x<<" "<<c<<endl;        
        while(d==1){
            x=f(x,c,n);
            y=f(f(y,c,n),c,n);
cout<<x<<y<<endl;
            d=gcd(abs(x-y),n);
        }
        if(d!=n)return d;
    }
}
vector<int>fen(int n){
    if(n==1)return {};
    int d=por(n);
    vector<int>l=fen(d);
    vector<int>r=fen(n/d);
    l.insert(l.end(),r.begin(),r.end());
    return l;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(auto t:fen(n)){
        cout<<t<<" ";
    }
	
}
