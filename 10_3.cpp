#include<iostream>
using namespace std;
template<class T>
class demo
{
    T n1,n2;
    public:
    demo(T x,T y)
    {
        n1=x;
        n2=y;

    }
    T sum()
    {
        return (n1+n2);

    }
};
int main()
{
    demo <int >d1(10,20);
    cout<<"sum="<<d1.sum()<<endl;
    demo <float >d2(20.25,20.28);
    cout<<"sum="<<d2.sum()<<endl;
    return 0;
    
}