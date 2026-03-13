/*
multimap和multiset如果erase 删除所有匹配项

unordered_map<查找依据,内容>hx哈希表

哈希表.end()不能直接解引用

hx.insert({依据,内容})
hx[依据],如果不存在,会创建一个
auto it=hx.at(依据)
erase(下标/依据)
size()返回容量//如果不存在且用[]会创建一个



string 字符串
1.可以直接赋值操作
erase(下标,个数)个数默认全删除
insert(下标,字符串)
push_back(char)
字符串可以直接用来比较a>b
字符串可以直接相加
find(字符串,开始查找的下标)

    erase只有string不说明个数后面全部删除

双向链表list
std::list<int> lst = {1, 2, 3, 4, 5};
1.    push_front(),push_back()
       list<int>::iterator it=l.begin();
       advance(it,2);         加到下标为2,也就是2+1处
       l.insert(it,50);
      ,insert(it,个数,内容 )个数不填为1
2.    pop_front(),pop_back(),erase(a,b)从a到b-1,不填b删一个
3.    remove(a)删除所有为a的,unique(a)删除相邻重复 sort()排序
4.    size(),empty()
5.    遍历for (list<int>::iterator it = lst.begin(); it != lst.end(); ++it) {
        cout << *it << " ";
       for (int num : l) {
        cout << num << " ";
    }

可变数组vector<>a={},b(num,a)
push_back()末尾添加,pop_back()末尾删除
insert(下标,a)   erase(下标)
for(int i=0;i<vec.size();i++)
for(类型 t:vec){}
    vector<vector<int>>vec(4,vector<int>(3,1));
    for(vector<int>hang:vec){
        for(int num:hang){
            cout<<num<<" ";
        }cout<<endl;
    }

deque 双向队列
deque<类型>d1(n,a),d2={};
push_back(),push_front()
pop_back(),pop_front()
insert(iterator it,  x)      d.insert(d.begin()+1,2);
erase(iterator it)        d.erase(d.begin()+2);
for(类型 num:d){cout<<num<<" ";}
访问: d.at(下标),d[下标]

queue 单向队列,从头取,从尾加
访问,头尾front(),back()
添加,只能加到队尾,push()
删除,只能删除头,pop()
empty(),size()

priority_queue 优先队列,堆的平替
priority_queue<类型,vector<类型>,比较函数>
比较函数要用结构体并且重载括号运算符如
struct compare{
    bool operator()(A a,B b){
        return a>b;
    }
};
priority_queue<int,vector<int>,compare<int>>xiao2;
不满足比较条件的在top位置
不满足比较条件的先被pop删除

stack 栈 先进后出 top是最新加入
push,pop两种操作

heap 堆//真不如直接priority_queue
将一个变成堆(不如直接priority_queue)
make_heap(vec.begin(),vec.end(),cmp);cmp是自写函数,priorityqueue要结构体并且重载()
vector<int>vec={1,6,5,7,2,3,9};
make_heap(vec.begin(),vec.end(),cmp);
新加入vec.push() 还要再次heap

pair 组队(是结构体而不是类)
将两个组成一个数据
pair<类型,类型>a;//第一个是first,第二个是second
调用就pair.first;pair.second

set 集合 元素不重复,自动排序,
可以查找最接近的大于或小于元素
小于是auto it = s.upper_bound(6);
    if (it != s.begin()) {
        --it;
        cout<<*it;
        }
upper_bound第一个大于 k 的元素的迭代器

自写函数要用结构体并且重载(),满足的在前
insert(),erase()
find()查找元素,返回迭代器
lower_bound()：返回指向第一个不小于给定值的元素的迭代器。
upper_bound()：返回指向第一个大于给定值的元素的迭代器。
返回迭代器的使用用auto指针
auto it=
之后可以*it或者eras(it)

count()：返回元素的数量//也就是有没有出现
for(int num:s)

注意
auto it=s.equal_range(3);返回值是一个pair<int,int>
cout<<*it.first<<" "<<*it.second;
it.first 指向第一个不小于 3 的元素，即 3 本身。
it.second 指向第一个大于 3 的元素，即 2。

map<类型1,类型2>m   类型1的数据是唯一的
m.insert({1,2})
erase()根据第一个数据删
find 找第一个类型对应的,没找到返回末尾的
count 找是否出现过


*/