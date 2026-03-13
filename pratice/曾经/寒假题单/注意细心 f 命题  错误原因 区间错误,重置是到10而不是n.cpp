#include<iostream>
using namespace std;
int a[1000009];
bool used[10];
signed main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int total=0;
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;){
            if(used[a[i]]){
                total++;
                for(int j=0;j<10;j++){
                    used[j]=false;
                }
            }else if(i==n-1){
                i++;
                total++;
                for(int j=0;j<10;j++){
                    used[j]=false;
                }
            }else{
                used[a[i]]=true;
                i++;
            }
        }
        cout<<total<<" "<<n<<endl;
    }
}