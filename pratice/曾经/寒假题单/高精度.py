import sys
import math
from functools import cmp_to_key
sys.setrecursionlimit(1<<25)
input=sys.stdin.readline
N= +9
'''
a=[0 for _ in range(N)]
vec=[[0 for _ in range(N)] for _ in range(N)]

a=list(map(int,input().split()))
n,m,k=list(map(int,input().split()))
'''
a=[0]
if __name__=="__main__":
    vec=[[0 for _ in range(N+9)] for _ in range(N+9)]
    for i in range(N+1):
        vec[i][i]=vec[i][0]=1
        for j in range(i):
            vec[i][j]=vec[i-1][j-1]+vec[i-1][j]
    
    for i in range(N+1):
        for j in range(i+1):
            print(vec[i][j],end=" ")
        print("\n",end="")