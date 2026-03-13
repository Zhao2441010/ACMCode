#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
bool compare(int a,int b){
    return a<b;
}
int a[11]={11,2,10,9,6,4,5,3,8,1,7};
signed main(){
    vector<int>vec;
    for(int i=0;i<11;i++){
        vec.push_back(a[i]);
    }
    for(int i:vec){
        cout<<i<<" ";
    }
    cout<<endl;

//    sort(vec.begin()+1,vec.begin()+10);
//    for(int i:vec){
//        cout<<i<<" ";
//    }
//    cout<<"\n"<<"vec.begin()+1,vec.begin()+10"<<endl;
    sort(a+2,a+10,compare);
    for(int i=0;i<11;i++){
        cout<<a[i]<<" ";
    }cout<<endl;
}