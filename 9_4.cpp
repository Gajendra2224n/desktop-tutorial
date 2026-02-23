#include<iostream>
using namespace std;
class demo
{
    int num;
    public:
    demo(){

    }
    demo(int x)
    {
        num=x;

    }
    demo operator=(demo temp )
    {
        num=temp.num;

    }
    int show(

    )
    {
        cout<<"num="<<num<<endl;

    }

};
int main()
{
    demo d1(100);
    demo d2=d1;
    d1.show();
    d2.show();
    return 0;

}