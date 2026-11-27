# 7-15 void* 转 Base2* 的分析题

分析题（第 7 讲上机任务 2，实验 UNIT 07：类的继承）。报告里要：代码 + 运行结果图 + 原因分析。

## 题目

下面的程序能得到预期的结果吗？如何避免类似问题的发生？

```cpp
#include<iostream>
using namespace std;
struct Base1{int x;};
struct Base2{float y;};
struct Derived:Base1,Base2{};
int main(){
        Derived *pd=new Derived;
        pd->x=1; pd->y=2.0f;
        void *pv=pd;
        Base2 *pb=static_cast<Base2 *>(pv);
        cout<<pd->y<<" "<<pb->y<<endl;
        delete pb;
        return 0;
}
```

## 已知线索（等做的时候验证）

- PDF 里 `cout` 那行的引号是全角 `“ ”`，抄代码要换成英文 `" "`（老坑）
- 多继承时 `Derived*` → `Base2*` 编译器会自动加偏移调整，但经过 `void*` 中转后 `static_cast` 不会加
- `delete pb` 用基类指针删、且没有虚析构函数，也有问题
