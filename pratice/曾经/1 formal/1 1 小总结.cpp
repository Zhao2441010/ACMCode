/*
思路不要限制在模拟,以其他思路做题
不要限制在模拟


将位置方案由生成改为选空占

求出选k个数的最大公约数改为每个数的因子出现次数>=k的最大值
求x%a,x-1%b   将集合元素所有合数找出,x,x-1,x-2即连续>=3的


求乘法逆元,关键在于递推公式
求出N项,找递推去求其他项(换为乘法,已知累乘和其最大逆阶乘)
1,逆阶乘
    j[N]=j[N-1]*N
    1=inv[N]*N*  j[N-1]
        则inv[N-1]=j[N]*N

2.累乘每个ai
    si=si-1 *ai
    1=inv[si]*si-1*ai
        那么inv[si-1]=inv[si]*ai
        inv[ai]=inv[si]*si-1




string类
    substr(start_ind,num)
    erase(start_ind,num)

kmp:
    next[i]长度为i的子串前缀等于后缀的最大长度
        找最短,next[next[i]-1]直到next[next[i]-1]为0



*/