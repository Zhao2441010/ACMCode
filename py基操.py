import sys
import copy
import numpy as np
input=sys.stdin.readline
from functools import cmp_to_key
sys.setrecursionlimit(1<<25)
N=int(  +9)

a=np.full((N,N),-1)

class struct:
    def __init__(self,val=0,id=0,l=-1,r=-1):
        self.val=val
        self.id=id
        self.l=l
        self.r=r

def cmp(a:struct,b:struct):
    if a.val==b.val:
        if a.id>b.id:
            return -1#val同id大的在前
        elif a.id==b.id:
            return 0
        else:
            return 1
    if a.val>b.val:
        return -1
    else:
        return 1

def cmp(a:int,b:int):
    if(a>b):
        return -1
    return 1
        
if __name__=="__main__":
    # n,m=list(map(int,input().split()))
    # for i in range(1,n+1):
    #     for j in range(1,m+1):
    #         print(a[i][j],end=' ')
    #     print()
    # c=list(map(str,input().split()))
    # for i in c:
    #     print(i,end=' ')
    
    
    # #错误写法
    # a=np.full((4,5),struct(2,2,2,2),dtype=struct)
    # # 是同一个引用
    # for i in a:
    #     for j in i:
    #         print(j.val,end=' ')
    #     print()
    # a[1][1].val=-1
    # for i in a:
    #     for j in i:
    #         print(j.val,end=' ')
    #     print()
        
#正确写法用empty 
    # a=np.empty((4,5),dtype=struct)
    # for i in range(len(a)):
    #     for j in range(len(a[i])):
    #         a[i][j]=struct(2,2,2,2)
    # # 正确写法,注意必须是a[i][j]
    # for i in range(len(a)):
    #     for j in range(len(a[i])):
    #         print(a[i][j].val,end=' ')
    #     print() 
    # a[1][1].val=1
    # print()
    # for i in range(len(a)):
    #     for j in range(len(a[i])):
    #         print(a[i][j].val,end=' ')
    #     print()
    a=[1,2,7,9,3,5,4,2]
    a.sort(key=cmp_to_key(cmp))
    print(a)