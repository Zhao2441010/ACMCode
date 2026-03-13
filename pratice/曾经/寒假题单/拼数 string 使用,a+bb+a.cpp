#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
bool compare(string a,string b){
/*    if(a[0]==b[0]){
        if(a.size()==b.size()){
            for(int i=1;i<a.size();){
                if(a[i]==b[i])i++;
                else return a[i]>b[i];
            }
            //等价于a+b>b+a
        }else if(a.size()<b.size()){
            int i=0;
            for(i;i<a.size();){
                if(a[i]==b[i])i++;
                else return a[i]>b[i];
            //等价于a+b>b+a
            }
            //重合与非重合不同组合调用自身
            //如1234,123
            //再调用传入1234123和1231234
            //也就是a+b和b+a
            //也就是说我可以直接a+b>b+a
        }else{//a>b

        }
    }else{
        return a[0]>b[0];
    }
*/
    return a+b>b+a;
}
string a[29];
signed main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n,compare);
    for(int i=0;i<n;i++){
        cout<<a[i];
    }
}