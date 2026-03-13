#include<algorithm>
#include<iostream>
#include<vector>
using namespace std;
bool compare(int a,int b){
    return a>b;
//compare返回值和排序后一致
}
int main(){
    int a[10]={1 ,13,4,7,5,6,8,9,10,11};
//    sort(a,a+10,compare);
//sort 使用时传入的是首地址和个数;
    for(int i=0;i<10;i++){
        cout<<a[i]<<" ";
    }cout<<endl;
    vector<int>b(10);
    int j=0;
    for(int i:b){
//vector遍历是 type i:vec
    b[j]=a[j];
    j++;
    }
    sort(b.begin(),b.end(),compare);
    for(int i:b){
        cout<<i<<" ";
//cout<<i
    }

}