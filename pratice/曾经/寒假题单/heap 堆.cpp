#include<bits/stdc++.h>
using namespace std;

bool cmp(int a,int b){
    return a>b;
}

signed main(){
    vector<int>vec={1,6,5,7,2,3,9};
    make_heap(vec.begin(),vec.end(),cmp);
    cout<<vec.front();
    
}