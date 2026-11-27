#include<iostream>
using namespace std;
class Shape{};
class Rectangle: public Shape{
    protected:
    double length,width;
    public:
    Rectangle(double x,double y):length(x),width(y){}
    void getArea(){cout << "The area of Rectangle is: "<<length*width<<"\n";}
};
class Circle: public Shape{
    private:
    double radius;
    double pi=3.1415926535;
    public:
    Circle(double r): radius(r){}
    void getArea(){cout << "The area of Circle is: "<<pi*radius*radius<<"\n";}
};
class Square:public Rectangle{
    public:
    Square(double a):Rectangle(a,a){}
    void getArea(){cout<<"The area of Square is: "<<length*width<<"\n";}
};
int main(){
    Rectangle a(4.0,5.5);
    Circle b(7.2);
    Square c(7.7);
    a.getArea();
    b.getArea();
    c.getArea();
    return 0;
}