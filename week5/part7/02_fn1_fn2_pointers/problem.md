# 7-11 BaseClass / DerivedClass 的 fn1()、fn2()

编程练习（第 7 讲上机任务 2，实验 UNIT 07：类的继承）。

## 题目

定义一个基类 BaseClass，从它派生出 DerivedClass，BaseClass 有成员函数 fn1()、fn2()，DerivedClass 也有成员函数 fn1()、fn2()。在主函数中声明一个 DerivedClass 的对象，分别用 DerivedClass 的对象以及 BaseClass 和 DerivedClass 的指针来调用 fn1()、fn2()，观察运行结果。请自行完善各成员函数函数体的功能以及主函数测试语句。

## 要点

- 同名成员函数 `fn1()`、`fn2()` 在基类和派生类各有一份
- 三种调用方式：派生类对象、`BaseClass*` 指针、`DerivedClass*` 指针
- 观察每种方式实际调用的是哪个类的版本（不加 virtual 时的静态绑定行为）
