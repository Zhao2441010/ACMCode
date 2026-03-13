import sys 
import math
from functools import cmp_to_key
sys.setrecursionlimit(1<<25)
input=sys.stdin.readline
N= int(1e4+9)
'''
a=[0 for _ in range(N)]
vec=[[0 for _ in range(N)] for _ in range(N)]
s=[score() for _ in range(N)]

a=list(map(int,input().split()))
n,m,k=list(map(int,input().split()))
'''

class score:
    def __init__(self,c=0,m=0,e=0,id=0):
        self.c=c
        self.m=m
        self.e=e
        self.tot=0
        self.id=id
        self.p=0
        
    def reset(self,c=0,m=0,e=0,id=0,tot=0):
        self.c=c
        self.m=m
        self.e=e
        self.tot=tot
        self.id=id
def cmp1(a,b):
    if(a.tot<b.tot):return 1
    elif(a.tot>b.tot):return -1
    else:
        ap=a.c+a.m
        bp=b.c+b.m
        if(ap>bp):return -1
        elif(ap<bp):return 1
        else:
            ap=max(a.c,a.m)
            bp=max(b.c,b.m)
            if(ap>bp):return -1
            elif(ap<bp):return 1
            else:return 0
def cmp2(a,b):
    if(a.id<b.id):return -1
    elif a.id>b.id:return 1
    else:return 0

#sort 通过列表调用
if __name__=="__main__":
    n=int(input())
    s=[score() for _ in range(n)]
    for i in range(n):
        c,m,e=list(map(int,input().split()))
        tot=c+m+e
        s[i].reset(c,m,e,i+1,tot)
    s.sort(key=cmp_to_key(cmp1))
    for i in range(n):
        if(cmp1(s[i],s[i-1])==0):
            s[i].p=s[i-1].p
        else :s[i].p=i+1
    s.sort(key=cmp_to_key(cmp2))
    for i in range(n):
        print(s[i].p)