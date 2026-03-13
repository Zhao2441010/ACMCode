#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<vector<int>>a(5,vector<int>(6,1));
    vector<vector<int>>b(6,vector<int>(5,2));
    vector<vector<int>>c(5,vector<int>(5,0));
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            int sum=0;
            for(int count=0;count<6;count++){
                sum+=a[i][count]*b[count][j];
            }
            c[i][j]=sum;
        }
    }
    for(vector<int>i:c){
        for(int j:i){
            cout<<j<<" ";
        }cout<<"\n";
    }
}