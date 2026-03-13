#include<iostream>
#include<string>
#include<vector>
#define C (int)
/*

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>a(n,vector<int>(m,-1))
    for ( vector<int>i : a) {
//a 的元素是vector<int>,对a先遍历,然后在a里面对每个元素遍历
        for (int num : i) { // 遍历每一行的元素
            cout << num << " "; // 打印元素
        }
        cout << "\n"; // 每一行打印完毕后换行
    }

*/
using namespace std;
void kp(vector<char>&vec,int low,int high);
signed main(){
    string a,b;
    getline(cin,a);
    getline(cin,b);
    vector<char> unsame;
    for(int i=0;i<a.size();i++){
        int cnt=1;
        for(int j=i+1;j<a.size();j++){
            if(a[i]==a[j]){
                cnt=0;
                break;
            }
        }
        for(int j=0;j<b.size();j++){
           if(a[i]==b[j]){
            cnt=0;
            break;
            } 
        }
        if(cnt==1)unsame.push_back(a[i]);
    }
    if(unsame.size()==0){
        cout<<"NULL";
    }
    else{kp(unsame,0,unsame.size()-1);
    for(char c:unsame){
        cout<<c;
    }}
}
void kp(vector<char>&vec,int low,int high){
    if(low>high)return;
    int i=low,j=high;
    char swap=vec[i];
    while(i<j){
        while(i<j&&C swap<C vec[j])j--;
        if(i<j) vec[i++]=vec[j];
        while(i<j&&C swap>=C vec[i])i++;
        if(i<j)vec[j--]=vec[i];
    }vec[i]=swap;
    kp(vec,low,--j);
    kp(vec,++i,high);
}