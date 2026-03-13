#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
bool compare(int a,int b){
    return a<b;
}
int a[11]={11,10,9,8,7,6,5,4,3,2,1,};
signed main(){
    vector<int>vec;
    for(int i=0;i<11;i++){
        vec.push_back(a[i]);
    }
   for(int i=0;i<11;i++){
        printf("%2d ",i);
    }cout<<endl;
    for(int i:vec){
        printf("%2d ",i);
    }
    cout<<endl;
 
//    sort(vec.begin()+1,vec.begin()+10);
//    for(int i:vec){
//        cout<<i<<" ";
//    }
//    cout<<"\n"<<"vec.begin()+1,vec.begin()+10"<<endl;
    sort(a+2,a+10,compare);
    for(int i=0;i<11;i++){
        printf("%2d ",a[i]);
    }cout<<endl;
    for(int i=1;i<=11;i++){
        printf("%2d ",i);
    }
}