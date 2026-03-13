#include<bits/stdc++.h>
using namespace std;
struct cmp
{
    bool operator()(int a,int b){
        return a>b;
    }
};

signed main(){
    set<int,cmp> s={2,1,9,5,3,4,7,7,7};
    for(int num:s){
        cout<<num<<" ";
    }cout<<endl;
    auto it=s.equal_range(3);
    cout<<*it.first<<" "<<*it.second;
}