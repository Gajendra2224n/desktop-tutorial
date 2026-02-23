#include<iostream>
using namespace std;
class demo 
{
    int num;
    public:
    demo()
    {

    }
    demo(int x)
    {
        num=x;

    }
    friend demo operator+(demo,int);
    int show(char *s)
    {
        cout<<"num of object ="<<s<<"="<<num<<endl;

    }

};
demo operator+(demo T,int X)
{
    demo temp;
    temp.num=T.num+X;
    return temp;

}  

int main()
{
demo d1(100),d2;
d2=d1+50;
d1.show("d1");
d2.show("d2");
return 0;
}