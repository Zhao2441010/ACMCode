
/*

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> a(n + 1);
    vector<pair<int, int>> b;
    //存储数值和大小
    multiset<int> st;
    //默认排序,允许重复
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        b.push_back({a[i], i});
        st.insert(a[i]);
    }
    ranges::sort(b);//按大小排序
    auto [l, r] = b[0];//l是first,r是second
    st.erase(l);//废弃这个,不再使用,更省时间
    st.insert(l * 2);//插入最小值2倍
    int ans = *st.rbegin() - *st.begin();
    l = r;//创建初始区间
    for(auto &[_, i] : b){//_表示不会去用这个
        if(i >= l && i <= r) continue;//在区间内部
        for(int j = l - 1; j >= i; j--){
        //把从当前区间到新区间乘2,如果不在当侧,不会进行
            st.erase(a[j]);
            st.insert(a[j] * 2);
            ans = min(ans, *st.rbegin() - *st.begin());//记录新
        }
        l = min(l, i);//保证区间是增区间
        for(int j = r + 1; j <= i; j++){
            st.erase(a[j]);
            st.insert(a[j] * 2);
            ans = min(ans, *st.rbegin() - *st.begin());
        }
        r = max(r, i);
    }
    cout << ans << endl;
}
*/