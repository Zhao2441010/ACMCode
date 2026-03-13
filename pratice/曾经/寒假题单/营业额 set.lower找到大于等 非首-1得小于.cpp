#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)
int N;
int sum=0;
set<int>s;
int a[32767+9];

signed main(){
ios::sync_with_stdio(false);
    cin>>N;
    for(int i=1;i<=N;i++){
        cin>>a[i];
        if(i==1){
            sum=sum+a[1];
        }else{
            auto it=s.lower_bound(a[i]);
            if(it!=s.begin()){
                int t=abs(a[i]-*it);
                --it;
                t=min(t,abs(a[i]-*it));
                sum=sum+t;
            }else{
                int t=abs(a[i]-*it);
                sum=sum+t;
            }
        }
        s.insert(a[i]);
    }
    cout<<sum;

}