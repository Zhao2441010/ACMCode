import sys
sys.setrecursionlimit(1<<25)
input=sys.stdin.readline

if __name__=="__main__":
    n=int(input())
    a=[0 for _ in range(60+1)]
    a[0]=1
    a[1]=1
    a[2]=2
    for i in range(3,61):
        a[i]=a[i-1]+a[i-2]+a[i-3]
    print(a[n])