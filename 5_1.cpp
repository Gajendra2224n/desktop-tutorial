#include<iostream>
#include<conio.h>

using namespace std;
class integer
{
    int n,m;
    public:
        integer(int x,int y)
        {
            m=x;
            m=y;
        }
    void display()
    {
        cout<<"m="<<m<<endl;
        cout<<"n="<<n<<endl;
    }    
};

int main()
{
    integer int1(100,200);
    integer int2(300,400);
    cout<<"object1\n";
    int1.display();
    cout<<endl;
    cout<<"object2\n";
    int2.display();
    return 0;
}