#include<bits/stdc++.h>
using namespace std;
signed main(){
    list<int>l={1,3,5,2,4};
    for(list<int>::iterator it=l.begin();it!=l.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;
    l.sort();
    for (int num : l) {
        cout << num << " ";
    }
    cout<<endl;
    list<int>::iterator it=l.begin();
    advance(it,2);
    l.insert(it,50);
    for(int num:l){
        cout<<num<<" ";
    }
}