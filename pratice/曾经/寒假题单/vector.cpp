#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define NUM (int)
using namespace std;


signed main(){
    ios::sync_with_stdio(false);
    vector<int>vec1(3,5),vec2={1,3,5,7,9};
    vec2.push_back(10);
    for(int num:vec2){
        cout<<num<<" ";
    }
    cout<<endl;
    vector<vector<int>>vec(4,vector<int>(3,1));
    for(vector<int>hang:vec){
        for(int num:hang){
            cout<<num<<" ";
        }cout<<endl;
    }
}