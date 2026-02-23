#include<iostream>
using namespace std;
class demo
{
    int num;
    public:
    demo(){}
    demo(int x)
    {
        num=x;

    }
    demo operator ++(int)
    {
        demo temp;
        temp.num=num;
        num++;
        return temp;

    }
    demo operator++()
    {
        demo temp;
        num++;
        temp.num=num;
        return temp;

        
    }
    int show(char *s)
    {
        cout<<"num of object="<<s<<"="<<num<<endl;

        
    }
};
int main()
{
    demo d1(30),d2,d3;
    d2=d1++;
    d3=++d1;
    d1.show("d1");
    d2.show("d2");
    d3.show("d3");
    return 0;
}