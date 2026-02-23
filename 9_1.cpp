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
        num = x;

    }
    demo operator ++()
    {
        demo temp;
        temp.num=num;
        num++;
        return temp ;

    }
    int show (char *s)
{
    cout<<"num of object = "<<s<<"="<<num<<endl;

}
};
int main()
{
    demo d1(20),d2;
    d2=++d1;
    d1.show("d1");
    d2.show("d2");
    return 0;
}