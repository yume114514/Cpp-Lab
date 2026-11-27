# 练习 4 多继承的构造函数

课堂练习（第 7 讲上机练习，实验 UNIT 07：类的继承）。

## 题目

class C: public B, public A，C(int k):A(k+2),B(k-2)，main 中 C obj(10) 后调用 obj.disp()。分析此程序的运行结果，并上机验证。

## 运行结果

```
B Constructor
A Constructor
C Constructor
a=12
b=8
c=10
C Destructor
A Destructor
B Destructor
```

## 结论

多继承时基类构造顺序只由继承声明顺序决定（B 在前 A 在后），与初始化列表 A(k+2),B(k-2) 的书写顺序无关。k=10 时 A 拿到 k+2=12、B 拿到 k-2=8。基类同名成员函数用 类名:: 限定调用（A::disp()、B::disp()）。析构按构造的相反顺序进行。
