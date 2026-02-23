#include<iostream>
using namespace std;
class Test
{
    private:
    int X;
    int Y;
    public:
    Test (int X=0,int Y=0)
    {
        this ->X;
        this ->Y;
    }
    Test &setX(int a)
    {
        X=a;
        return *this;
    }
    Test &setY(int b)
    {
        Y=b;
        return *this;

    }
    int print()
    {
        cout<<"X="<<X<<endl;
        cout<<"X="<<Y<<endl;

    }
};
int main()
{
    Test obj1(10,20);
    obj1.setX(10);
    obj1.setY(20);
    obj1.print();
    return 0;
}