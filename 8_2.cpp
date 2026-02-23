#include<iostream>
using namespace std;
class rectangle
{
    private:
    const double length;
    const double width ;
    public:
    rectangle(double l,double w):length(l) ,width(w)
    {

    }
    double area () const 
    {
        return length*width;
    }

};
int main ()
{
    rectangle R(4.0,6.0);
    cout<<"area of rectangle ="<<R.area();
    return 0;
}