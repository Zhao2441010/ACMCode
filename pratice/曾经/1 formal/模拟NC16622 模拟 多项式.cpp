#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    bool p=0;
    cin>>n;
    for(int i=n;i>=0;i--){
        int t;
        cin>>t;
        if(t==0)continue;
        
        if(p){
            if(i==0){
                if(t>0)cout<<"+"<<t;
                else cout<<t;
                continue;
            }
            else if(i==1){
                if(t==1)cout<<"+x";
                else if(t==-1)cout<<"-x";
                else if(t>0)cout<<"+"<<t<<"x";
                else cout<<t<<"x";
                continue;
            }
            if(t==1)cout<<"+x^"<<i;
            else if(t==-1)cout<<"-x^"<<i;
            else if(t>0)cout<<"+"<<t<<"x^"<<i;
            else cout<<t<<"x^"<<i;
        }else{
            if(i==0){
                if(t>0)cout<<t;
                else cout<<t;
                p=1;
                continue;
            }
            else if(i==1){
                if(t==1)cout<<"x";
                else if(t==-1)cout<<"-x";
                else if(t>0)cout<<t<<"x";
                else cout<<t<<"x";
                p=1;
                continue;
            }
            if(t==1)cout<<"x^"<<i;
            else if(t==-1)cout<<"-x^"<<i;
            else if(t>0)cout<<t<<"x^"<<i;
            else cout<<t<<"x^"<<i;
            p=1;
        }
    }
	if(!p)cout<<0;
}