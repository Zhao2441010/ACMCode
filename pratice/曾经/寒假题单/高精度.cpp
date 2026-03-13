#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
#include<string>
// 加法
    // vector<int>add(string a,string b)
    // {
    //     vector<int>A, B;
    //     for (int i = a.size() - 1;i>=0; i--)A.push_back(a[i] - '0');
    //     for (int j = b.size() - 1;j>=0; j--)B.push_back(b[j] - '0');
    //     vector<int>C;
    //     int t=0;
    //     for (int i = 0; i < A.size() || i < B.size(); i++)
    //     {
    //         if (i < A.size())t += A[i];
    //         if (i < B.size())t += B[i];
    //         C.push_back(t % 10);
    //         t =t/10;
    //     }
    //     if (t == 1)C.push_back(1);
    //     return C;
    // }
    // int main()
    // {
    //     string a, b;
    //     cin >> a >> b;
    //     auto C = add(a, b);
    //     for (int i = C.size() - 1; i >= 0; i--)printf("%d", C[i]);
    //     return 0;
    // }

// 减法

    // int compare(vector<int> A, vector<int> B) 
    // {
    //     if (A.size() != B.size()) return A.size() > B.size();
    //     for (int i = A.size() - 1; i >= 0; i--)
    //     {
    //         if (A[i] != B[i]) return A[i] > B[i];
    //     }
    //     return 1;
    // }
    // vector<int> sub(string a, string b)
    // {
    //     vector<int>C;
    //     vector<int> A, B;
    //     for (int i = a.size() - 1; i >= 0; i--) A.push_back(a[i] - '0');
    //     for (int j = b.size() - 1; j >= 0; j--) B.push_back(b[j] - '0');
    //     int t = 0;
    //     bool p=compare(A, B);
    //     if (!p)
    //     {
    //         swap(A, B);
    //     }
    
    //     for (size_t i = 0; i < A.size(); ++i) 
    //    {
    //         int diff = A[i] - t;
    //         if (i < B.size()) diff -= B[i];
    //         if (diff < 0) 
    //         {
    //             diff += 10;
    //             t = 1;
    //         }
    //         else {
    //             t = 0;
    //         }
    //         C.push_back(diff);
    //     }
    //     while (C.size() > 1 && C.back() == 0) 
    //     {
    //         C.pop_back();
    //     }
        
    //     if (!p)C.push_back('-'-'0');

    //     return C;
    // }
    
    // int main() 
    // {
    //     string a, b;
    //     cin >> a >> b;
        
    //     auto C = sub(a, b);
    //     for (int i = C.size() - 1; i >= 0; --i) printf("%c", C[i]+'0');
    //     return 0;
    // }


// 乘法

    // vector<int> shucheng(string a, int b)
    // {
    //     int p=1;
    //     vector<int> C;
    //     vector<int> A;
    //     if(a[0]!='-')for (int i = a.size() - 1; i >= 0; i--) A.push_back(a[i] - '0');
    //     else{
    //         for (int i = a.size() - 1; i > 0; i--) A.push_back(a[i] - '0');
    //         p*=-1;
    //     } 
    //     if(b<0){
    //         p*=-1;
    //         b*=-1;
    //     }
    //     long long t = 0; //用于进位
    //     for (int i = 0; i < A.size(); i++)
    //     {
    //         long long temp = (long long)A[i] * b + t;  // 先转为long long类型计算
    //         C.push_back(temp % 10);
    //         t = temp / 10;
    //     }
    //     if (t != 0)
    //         C.push_back(t);
    //     while (C.size() > 1 && C.back() == 0)
    //     {
    //         C.pop_back();
    //     }
    //     if(p==-1){
    //         C.push_back('-'-'0');
    //     }
    //     return C;
    // }
    
    // int main() 
    // {
    //     string a;
    //     int b;
    //     cin >> a >> b;
    //     auto C = shucheng(a, b);
    //     for (int i = C.size() - 1; i >= 0; --i) printf("%c", C[i]+'0');
    //     return 0;

    // }

// 相乘

    // vector<int> multiply(string a, string b) {
    //     int p = 1;
    //     vector<int> A, B;
    //     // 将字符串逆序转换为数字数组
    //     if(a[0]!='-')for (int i = a.size() - 1; i >= 0; --i) A.push_back(a[i] - '0');
    //     else{
    //         for (int i = a.size() - 1; i > 0; --i) A.push_back(a[i] - '0');
    //         p*=-1;
    //     }
    //     if(b[0]!='-')for (int i = b.size() - 1; i >= 0; --i) B.push_back(b[i] - '0');
    //     else{
    //         for (int i = b.size() - 1; i > 0; --i) B.push_back(b[i] - '0');
    //         p*=-1; 
    //     }
    //     vector<int> C(A.size() + B.size(), 0); // 初始化结果数组为全0，大小为两数位数之和

    //     for (int i = 0; i < A.size(); ++i) {
    //         for (int j = 0; j < B.size(); ++j) {
    //             C[i + j] += A[i] * B[j];
    //         }
    //     }

    //     // 处理进位
    //     int carry = 0;
    //     for (int k = 0; k < C.size(); ++k) {
    //         carry += C[k];
    //         C[k] = carry % 10;
    //         carry = carry / 10;
    //     }

    //     // 去除前导零
    //     while (C.size() > 1 && C.back() == 0) {
    //         C.pop_back();
    //     }
    //     if(p==-1){
    //         C.push_back('-'-'0');
    //     }
    //     return C;
    // }

    // int main() {
    //     string a, b;
    //     cin >> a >> b;

    //     auto C = multiply(a,b);

    //     // 逆序输出结果
    //     for (int i = C.size() - 1; i >= 0; --i) {
    //         printf("%c", C[i]+'0');
    //     }

    //     return 0;
    // }

// 除法

    // vector<int> div(string a, int b, int &r) {
    //     if(b==0){
    //         cout<<"error";
    //         return {};
    //     }
    //     vector<int> C;
    //     int p=1;
    //     r = 0;
    //     vector<int> A;
    //     if(a[0]!='-')for (int i = a.size() - 1; i >= 0; i--) A.push_back(a[i] - '0');
    //     else{
    //         for (int i = a.size() - 1; i > 0; i--) A.push_back(a[i] - '0');
    //         p*=-1;
    //     }
    //     if (b<0)
    //     {
    //         p*=-1;
    //         b*=-1;
    //     }
        
    //     for (int i = A.size() - 1; i >= 0; i--) { // 从最高位开始处理
    //         r = r * 10 + A[i];
    //         C.push_back(r / b);
    //         r %= b;
    //     }
    //     reverse(C.begin(), C.end()); // 反转使低位在前
    //     while (C.size() > 1 && C.back() == 0) C.pop_back(); // 去除前导零
    //     if (p==-1){
    //         C.push_back('-'-'0');
    //     }
    //     return C;
    // }

    // int main() {
    //     string a;
    //     int b;
    //     cin >> a >> b;
        
    //     int remainder;
    //     auto C = div(a, b, remainder);
        
    //     // 输出结果（需反转回高位在前）
    //     for (int i = C.size() - 1; i >= 0; i--)
    //         printf("%c", C[i]+'0');
        
    //     // cout << "\n余数：" << remainder; // 如需输出余数
    //     return 0;
    // }



    
// 辅助函数：比较两个高精度数大小（A >= B）
bool cmp(vector<int>& A, vector<int>& B) {
    if (A.size() != B.size()) return A.size() > B.size();
    for (int i = A.size()-1; i >= 0; i--) {
        if (A[i] != B[i]) return A[i] > B[i];
    }
    return true;
}

// 高精度减法（保证A >= B）
vector<int> sub(vector<int> A, vector<int> B) {
    vector<int> C;
    for (int i = 0, t = 0; i < A.size(); i++) {
        t = A[i] - t;
        if (i < B.size()) t -= B[i];
        C.push_back((t + 10) % 10);
        t = t < 0 ? 1 : 0;
    }
    while (C.size() > 1 && C.back() == 0) C.pop_back();
    return C;
}

// 高精度乘法（辅助试商）
vector<int> mul(vector<int>& A, int b) {
    vector<int> C;
    int t = 0;
    for (int i = 0; i < A.size() || t; i++) {
        if (i < A.size()) t += A[i] * b;
        C.push_back(t % 10);
        t /= 10;
    }
    while (C.size() > 1 && C.back() == 0) C.pop_back();
    return C;
}

// 高精度除法（返回商，余数存在r）
vector<int> div(vector<int> A, vector<int> B, vector<int>& r) {
    vector<int> C;
    r.clear();
    int p = 1;
    
    // 处理符号（根据你的需求，可以删除符号处理部分）
    if (A.back() == '-' - '0' || B.back() == '-' - '0') {
        if (A.back() == '-' - '0') p *= -1;
        if (B.back() == '-' - '0') p *= -1;
        while (A.size() > 1 && A.back() == 0) A.pop_back();
        while (B.size() > 1 && B.back() == 0) B.pop_back();
        if (A.back() == '-' - '0') A.pop_back();
        if (B.back() == '-' - '0') B.pop_back();
    }

    // 处理除数为0的情况
    if (B.size() == 1 && B[0] == 0) {
        cout << "Error: Division by zero!";
        return {};
    }

    // 被除数小于除数的情况
    if (!cmp(A, B)) {
        C.push_back(0);
        r = A;
        return C;
    }

    // 主计算逻辑
    vector<int> current;
    for (int i = A.size() - 1; i >= 0; i--) {
        current.insert(current.begin(), A[i]);
        while (current.size() > 1 && current.back() == 0) current.pop_back();
        
        int l = 0, r = 10;
        while (l < r) {
            int mid = (l + r + 1) >> 1;
            vector<int> tmp = mul(B, mid);
            if (cmp(current, tmp)) l = mid;
            else r = mid - 1;
        }

        C.push_back(l);
        vector<int> tmp = mul(B, l);
        current = sub(current, tmp);
    }

    reverse(C.begin(), C.end());
    while (C.size() > 1 && C.back() == 0) C.pop_back();
    r = current;
    
    // 添加符号（可选）
    if (p == -1 && !(C.size() == 1 && C[0] == 0)) {
        C.push_back('-' - '0');
    }
    
    return C;
}

// 适配你的输入输出接口
int main() {
    string a, b;
    cin >> a >> b;

    // 转换输入数据（低位在前）
    vector<int> A, B;
    auto convert = [](string s) {
        vector<int> num;
        bool negative = false;
        if (s[0] == '-') {
            negative = true;
            s = s.substr(1);
        }
        for (int i = s.size()-1; i >= 0; i--) {
            num.push_back(s[i] - '0');
        }
        if (negative) num.push_back('-' - '0');
        return num;
    };

    A = convert(a);
    B = convert(b);

    vector<int> remainder;
    auto C = div(A, B, remainder);

    // 输出商
    for (int i = C.size()-1; i >= 0; i--) {
        if (C[i] == '-' - '0') cout << '-';
        else cout << C[i];
    }
    
    // 输出余数（可选）
    // cout << "\n余数：";
    // for (int i = remainder.size()-1; i >= 0; i--) {
    //     cout << remainder[i];
    // }
    
    return 0;
}
