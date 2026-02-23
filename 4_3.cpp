 #include<iostream>
 #include<conio.h>
 
using namespace std;
int main()
{
    int a=50;
    int&b=a;
    int&c=a;
    cout<<"value of a="<<a<<endl;
     cout<<"address of a="<<&a<<endl;
      cout<<"value of b="<<b<<endl;
       cout<<"address of b="<<&b<<endl;
        cout<<"value of c="<<c<<endl;
         cout<<"address of c="<<&c<<endl;

    return 0;
}