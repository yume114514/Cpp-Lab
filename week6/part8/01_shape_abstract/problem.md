# 8-6 抽象类 Shape 与派生类 Rectangle / Circle

编程练习（第 8 讲，实验 UNIT 08：抽象类与运算符重载）。报告里要：代码 + 运行结果图 + 结果分析。

## 题目

请编写一个抽象类 Shape，在此基础上派生出类 Rectangle 和 Circle，二者都有计算对象面积的函数 getArea()、计算对象周长的函数 getPerim()。请自行完善主函数测试代码。

## 要点

- `Shape` 里 `getArea()`、`getPerim()` 声明为纯虚函数（结尾 `=0`），`Shape` 因此是抽象类，不能定义对象
- 派生类用 `override` 实现两个纯虚函数，`const` 要写全（签名不一致时 `override` 会直接报错）
- 基类析构函数写成 `virtual ~Shape()=default;`
- `class` 的成员默认私有，`class Shape{` 后忘了写 `public:` 会报 `'Shape::~Shape()' is private within this context`
- `main` 里用 `Shape*` 数组分别指向 `Rectangle` 与 `Circle` 对象，验证运行时多态
