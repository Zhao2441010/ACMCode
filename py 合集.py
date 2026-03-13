import sys
sys.setrecursionlimit(1<<25)#递归深度
input=sys.stdin.readline
from functools import cmp_to_key#自写比较函数
"""
print(f"{a:.2f}")控制小数位
    print(f"{dp[a]:.15f}")
"""
class struct:
    def __init__(self,x:int,y:int,va:int):
    #变量名:类型
        self.x=x
        self.y=y
        self.val=va
    def reset(self,x:int,y:int,va:int):
    #变量名:类型
        self.x=x
        self.y=y
        self.val=va

#输入
def istream():
#input 默认一行
    #同类型
    n,m,k=list(map(int,input().split()))
    #不同类型
    n,m,k=list(map(str,input().split()))
    n=int(n),m=float(m)
    a=list(map(int,input().split()))
def ostream():
#print 自带换行和空格
#print("",end="",sep="")
#end 末尾 sep 间隔
    a=2.575
    print(f"{a}")
    print(f"{a:.2f}")
#/////////////////////////

"""
list 切片  s=a[i,j]//下标i到j-1
"""
"""
数组预分配
a=[[0 for _ in range(N)] for _ in range(N)]

"""
    
if __name__=="__main__":
    n,m,k=list(map(int,input().split()))
    a=list(map(int,input().split()))
    a.sort(key=cmp_to_key(cmp))
    num=0
    for i in(a):
        if(i>m*k):
            break
        else:
            num+=1
    print(num)
    
    
    dic={'f1':['鲤鱼','杂食性'],'f2':['草鱼','食草性'],'f3':['鲫鱼','温水性'],'f4':['鳙鱼','温水性'],'f5':['黑鱼','肉食性']}
    dic.update({'f6':['鲈鱼','杂食性']})
    #另一种
    #dic['f6]=['鲈鱼','杂食性']
    dic.pop('f3')
    dic['f5']=['鲶鱼','肉食性']
    print("")
    for t in dic:
        #t是键值
        #dic[t][ind]是内容
        print(dic[t][1])