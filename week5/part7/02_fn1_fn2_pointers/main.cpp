#include<iostream>
using namespace std;
class BaseClass{
    public:
        void fn1(){cout<<"BaseClass::fn1"<<endl;}
        void fn2(){cout<<"BaseClass::fn2"<<endl;}
};
class DerivedClass:public BaseClass{
    public:
        void fn1(){cout<<"DerivedClass::fn1"<<endl;}
        void fn2(){cout<<"DerivedClass::fn2"<<endl;}
};
int main(){
    DerivedClass d;
    cout<<"--- by object d ---"<<endl;
    d.fn1();
    d.fn2();
    cout<<"--- by BaseClass* p ---"<<endl;
    BaseClass* p=&d;
    p->fn1();
    p->fn2();
    cout<<"--- by DerivedClass* q ---"<<endl;
    DerivedClass* q=&d;
    q->fn1();
    q->fn2();
    return 0;
}