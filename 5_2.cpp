#include<iostream>
#include<conio.h>

using namespace std;
class code
{
    int id;
    public:
    code(){}
    code(int a)
    {
        id=a;
    }
    code(code&x)
    {
        id=x.id;
    }
    void display(void){
        cout<<id;
    }
};
int main()
{
    code A(100);
    code B(A);
    code C=A;
    code D;
    D=A;
    cout<<"id of A"<<endl;
    A.display();
    cout<<"\n";
    cout<<"id of B"<<endl;
    B.display();
      cout<<"\n";
    cout<<"id of C"<<endl;
    C.display();
      cout<<"\n";
    cout<<"id of D"<<endl;
    D.display();
    return 0;
}