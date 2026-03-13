#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)1e5+9
int N;
unordered_map<int,int>num;
//如果树是链那么只有首尾两点只有一个边相接,其他是两个边
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>N;
    for(int i=1;i<N;i++){
        int r,l;
        cin>>r>>l;
        num[r]++;
        num[l]++;
    }
    int total=0;
    int l=-1,r=-1;
    for(auto it=num.begin();it!=num.end();it++){
        if(it->second==1){
            total++;
            if(l==-1){
                l=it->first;
            }else if(r==-1){
                r=it->first;
            }else{
                total=-1;
            }
        }
    }
    if(total!=2){
        cout<<-1;
    }else{
        cout<<l<<" "<<r;
    }

}