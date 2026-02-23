#include<iostream>
#include<conio.h>
using namespace std;
class first
{
public:
virtual void show()
{
    cout<<"Hello from 1st clas"<<endl;
} ;
class second:public first
{
    public:
    void show()
    {
        cout<<"Hello from 2nd class";
    }
};
int main()
{
    first *ptr;
    first f;
    second s;
    ptr=&f;
     ptr->show();
    ptr=&s;
    ptr->show();
     return 0;
}
}
