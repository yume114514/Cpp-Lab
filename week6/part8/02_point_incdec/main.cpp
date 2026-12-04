#include<iostream>
using namespace std;
class Point{
    private:
    int x,y;
    public:
    Point(int a=0,int b=0):x(a),y(b){}
    Point& operator++(){
        ++x;
        ++y;
        return *this;
    }
    Point operator++(int){
        Point t=*this;
        ++x;
        ++y;
        return t;
    }
    Point& operator--(){
        --x;
        --y;
        return *this;
    }
    Point operator--(int){
        Point t=*this;
        --x;
        --y;
        return t;
    }
    void show()const{cout<<x<<","<<y<<endl;}
};
int main(){
    Point p(10,20);
    cout<<"p    : ";p.show();
    cout<<"++p  : ";(++p).show();
    cout<<"p    : ";p.show();
    cout<<"p++  : ";(p++).show();
    cout<<"p    : ";p.show();
    cout<<"--p  : ";(--p).show();
    cout<<"p    : ";p.show();
    cout<<"p--  : ";(p--).show();
    cout<<"p    : ";p.show();
    return 0;
}