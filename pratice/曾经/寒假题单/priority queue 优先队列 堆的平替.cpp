#include<bits/stdc++.h>
using namespace std;
template <class A>
struct compare{
    bool operator()(A a,A b){
        return a>b;
    }
};
signed main(){
    //greater 前大于后返回true
    //greater和less前满足返回true
    //不满足比较条件的先被删除
    priority_queue<int,vector<int>,greater<int>>xiao;
    priority_queue<int,vector<int>,compare<int>>xiao2;
    priority_queue<int,vector<int>,less<int>>da;
    for(int i=1;i<=9;i++){
        xiao.push(i);
        xiao2.push(i);
        da.push(i);
    }
    cout<<xiao.top()<<" "<<xiao2.top()<<" "<<da.top()<<endl;
}