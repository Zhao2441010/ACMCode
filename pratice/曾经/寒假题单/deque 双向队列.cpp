#include<bits/stdc++.h>
using namespace std;
signed main(){
    deque<int>d={1,3,7,5,9};
    for(int num:d){
        cout<<num<<" ";
    }cout<<endl;
    d.push_back(10);
    d.insert(d.begin()+1,2);
    d.erase(d.begin()+2);
    for(int num:d){
        cout<<num<<" ";
    }cout<<endl;
}