vec=[-1]*5009

if __name__=="__main__":
    n=int(input("num:"))
    vec[1]=1
    vec[2]=2
    for i in range(3,5000+1):
        vec[i]=vec[i-1]+vec[i-2]
    print(vec[n])