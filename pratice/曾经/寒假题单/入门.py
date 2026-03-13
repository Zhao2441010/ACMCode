import sys
{
    
#py的字符串和int float这些不能传回值且没有引用
#修改原值需要 重新赋值
#a,b=b,a在py中是成立的
#a,b=solve(a,b),solve的返回值是a,b即可
"""
def solve(a,b):
    return b,a
"""
    
    #input返回是字符串,需要转化
    #print(i)#print自带换行
#print(i,end="")#指定末尾避免换行
#print(f"undergo a is {a}")

    #if __name__=="__main__"main函数入口,可以不用
    
    #字符串 lower转化小写 upper
#starswitch 是否以前缀开头 endswitch
    
    #数组(list) a=[] 直接就是vector del删除,len返回总数
#预分配大小 a=[初始值]*数目
#二维
#a=[1 for _ in range(5)]for _ in range(5)
#  初始值           列               行
#字典(dict) dic={a:b,c:d} 也就是unordered_map
    #   使用 dic[a]就是b 添加 dic[p]=q
    #        删除 del dic[c]
    #        print(dic){a:b,p:q}
    
    #集合(set) st={a,b,c,d} 也就是unordered_set
    # 使用 a in st 存在返回true
    # add添加,remove(c)不存在报错,pop()随机删除
    #          discard(d)不存在不报错
#自带强大功能 a|b表示并集 a&b表示交集 
    # a-b表示差集 a里面和b不同的
    #set1 = {1, 2, 3, 4}    a-b={1,2}
    #set2 = {3, 4, 5, 6}
    #^表示两个里面不是公共的全部的 a^b={1,2,5,6}

    #if elif else
    #match a: case 1:   
    # case _:(代替default) 且不需要break
#可以部分匹配
#a=(1,2)
#case(a,2)也能匹配成功

    #for i in range(5):
#等效[0,5)下标从i到j-1
"""不能用赋值操作来判断
    while (t>0) :
        print(t,end=" ")
        t=t-1
"""
}
#类与对象
class human:
#无明显的数据存储,如果声明,那么是共享属性
    human_sexkind=2
    def __init__(self,name,age):
        self.name=name
        #普通就是公有属性
        self.__age=age
        #self.__是私有属性
        #私有属性双下划线__
    #py没有复制构造函数,赋值构造引入copy库
    #又因为py对象直接赋值是生成相同的引用
    #赋值应该用deepcopy  b=copy.deepcopy(a)

         
#函数有直接的实例方法 只操作对象本身
    def kind(self):
        print("human")
    def getage(self):
        return self.__age
        #返回私有也要__
    def rename(self,nname):
        self.name=nname
#也有@classmethod的类方法 操作共有属性
    @classmethod
    def lgbt(cls):
        cls.human_sexkind=1e2

#继承
class man(human):
    sex=1
    def __init__(self, name, age,len):
        super().__init__(name, age)
         #自动生成调用基类,额外添加新成分即可
        self.__len=len
    def kind(self):
        print("man")
#py直接重写覆盖就行,不需要虚函数
    
    def rename(self, nname):
        super().rename(nname)
    """py自动调用原有的父辈函数
    a=man("张三",19,15)
    a.rename("李四")
    print(a.name)
    """
class woman(human):
    sex=0
    def __init__(self, name, age,size):
        super().__init__(name, age)
         #自动生成调用基类,额外添加新成分即可
        self.__size=size
"""      
class shuang(man,woman):
py不需要考虑虚继承
"""   

#input返回是字符串,需要转化
#sys.stdin.read()读取输入流
""""多行注释
a=int(input("int: "))
b=float(input("float: "))
print("int:",a,"\nfloat:",b)
"""
#数组 a=[]
"""
arr=[1,2]
arr.append(int(input("int")))
print(arr)#[1, 2, 4]
# print 自带换行
print(arr[0])
for i in arr:#必须带:而且后进
#   print(i)#print自带换行
    print(i,end="")#指定末尾避免换行
"""
"""
s=input("string")
for i in s:
    print(i,end="")
"""
#a=int(input("num: "))
"""
if(a>5):
    a+=1
elif(a<5):
    if(a==1):
        a=0
    else:
        a-=1
else :
    a=0
print(a)
"""
"""
match a:
    case 5:
        a=0
    case 1:
        a+=1
    case _:
        a=1
print(f"undergo a is {a}")
"""
"""
for i in range(5):
#等效[0,5) 下标从i到j-1
    print(i,end=" ")
"""
"""
t=5
while (t>0) :
    print(t,end=" ")
    t-=1
"""
"""
def solve ( a, b):
    ans=1
    while(b>0):
        if(b&1):
            b-=1
            ans*=a
        else :
            b>>=1
            a*=a
    return ans
    
a=int(input())
b=int(input())
print("ans is ",solve(a,b))
print("stl is",pow(a,b))
"""

