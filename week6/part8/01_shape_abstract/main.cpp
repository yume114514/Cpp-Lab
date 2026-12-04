#include<iostream>
using namespace std;
class Shape{
    public:
    virtual double getArea()const=0;
    virtual double getPerim()const=0;
    virtual ~Shape()=default;
};
class Rectangle: public Shape{
    private:
    double length,width;
    public:
    Rectangle(double l,double w):length(l),width(w){}
    double getArea()const override{return length*width;}
    double getPerim()const override{return 2*(length+width);}
};
class Circle: public Shape{
    private:
    double radius;
    const double pi=3.1415926;
    public:
    Circle(double r):radius(r){}
    double getArea()const override{return pi*radius*radius;}
    double getPerim()const override{return 2*pi*radius;}
};
int main(){
    Rectangle r(3,4);
    Circle c(2);
    Shape* p[2]={&r,&c};
    for(int i=0;i<2;i++)
        cout<<p[i]->getArea()<<" "<<p[i]->getPerim()<<endl;
    return 0;
}