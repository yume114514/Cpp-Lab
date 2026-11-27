# 练习 5 多继承与内嵌对象的构造次序

课堂练习（第 7 讲上机练习，实验 UNIT 07：类的继承）。

## 题目

派生类构造函数举例（多继承，含有内嵌对象）：class C: public B2, public B1, public B3，初始化列表 C(int a,int b,int c,int d):B1(a),memberB2(d),memberB1(c),B2(b){}，成员对象 memberB1/memberB2/memberB3，main 中 C obj(1,2,3,4)。分析此程序的运行结果，并上机验证。

## 运行结果

```
constructing B2 2
constructing B1 1
constructing B3 *
constructing B1 3
constructing B2 4
constructing B3 *
```

## 结论

构造分三步：先按继承声明顺序构造基类 B2→B1→B3，再按成员声明顺序构造内嵌对象 memberB1→memberB2→memberB3，最后执行派生类构造函数体。初始化列表只决定各构造函数的实参（B2 拿 b=2、B1 拿 a=1、memberB1 拿 c=3、memberB2 拿 d=4），不决定次序；未列入列表的 B3 与 memberB3 自动调用无参构造。析构整体逆序。
