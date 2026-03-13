#include<bits/stdc++.h>
using namespace std;
#define vcx " "
//l<=r 的情况
//如果存在,  判断条件不带等号是正确答案
//           判断条件带等号会失真多进行一次
//如果不存在  在中间,r和l错过
//           在两边,其一会越界,mid不会越界

//开始进阶 降序反之即可
//找恰好大于,右侧,提前判断是否越界
//存在应该让l失真
//不存在也是选l

//找恰好小于 左侧
//存在应该让r失真(r带等于)
//不存在也该选r

//set上查找直接find 如果是end没有 或者count 0就没
//set上找恰好大于upper_bound()不是end就是
//set找大于等于是lower_bound 不是end就是
//set找小于先判断lower是不是front,不是就是it--
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int a[10]={1,3,4,9,17,42,81,99,100};
    //         0 1 2 3  4  5  6  7  8
    set<int>s(a,a+9);
    int t;
    cin>>t;
    auto it=s.find(t);
    if(it!=s.end())cout<<t<<endl;
    it=s.upper_bound(t);
    if(it!=s.end())cout<<*it<<endl;
    it=s.lower_bound(t);
    if(it!=s.begin()&&it!=s.end()){
        it--;
        cout<<*it<<endl;
    }

//普通查找
    /*    while(l<=r){
        mid=l+r>>1;
        if(a[mid]>t)r=mid-1;
        else l=mid+1;
    }
//l<=r 存在不带等号是正解,
//不存在在中间是lr越界,两端是其一越界
    cout<<a[l]<<vcx<<vcx<<a[r]<<endl;
    cout<<l<<vcx<<mid<<vcx<<r<<endl;

*/

//开始进阶 降序反之即可
//找恰好大于,右侧,提前判断是否越界
//存在应该让l失真
//不存在也是选l
/*    if(a[r]<t)return 0;
    while (l<=r)
    {
        mid=l+r>>1;
        if(a[mid]>t)r=mid-1;
        else l=mid+1;
    }
    cout<<a[l]<<vcx<<a[r]<<endl;  
    cout<<l<<vcx<<r<<endl;  
*/
//找恰好小于
/*   if(a[l]>t)return 0;
    while(l<=r){
        mid=l+r>>1;
        if(a[mid]>=t)r=mid-1;
        else l=mid+1;
    }
    cout<<a[l]<<vcx<<a[r]<<endl;
    */
}
