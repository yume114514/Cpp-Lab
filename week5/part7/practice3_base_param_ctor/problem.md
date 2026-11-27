# 练习 3 基类只定义带参构造函数的情况

课堂练习（第 7 讲上机练习，实验 UNIT 07：类的继承）。

## 题目

如果基类只定义带参数的构造函数 Base(int i)（Base() 注释掉），请分析此程序运行会出现什么现象？为什么？

## 运行结果

```
error: no matching function for call to 'Base::Base()'
candidate 1: Base::Base(int)           —— expects 1 argument, 0 provided
candidate 2: constexpr Base::Base(const Base&)
candidate 3: constexpr Base::Base(Base&&)
```

## 结论

基类一旦自己定义了构造函数，编译器就不再自动生成无参默认构造函数（拷贝/移动构造仍会合成，故报错列出三个候选）。派生类构造函数未写基类初始化时隐式调用 Base()，找不到匹配，编译失败。解决方法：在派生类构造函数初始化列表中显式调用 Base(i) 或 Base(0)。
