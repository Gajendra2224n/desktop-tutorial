#include<iostream>
#include<conio.h>

using namespace std;
int main()
{
    int num;
    cout<<"enter total no.ofstudent\n";
    cin>>num;
    float*ptr;
    ptr=new float(num);
    cout<<"enter GPA of student\n";
    for(int i=0;i<num;i++)
    {
        cout<<"student:"<<i+1<<"\n";
        cin>>*(ptr+1);
    }
    cout<<"Display of GPA of student";
    for(int i=0;i<num;i++)
    {
        cout<<"student:"<<i+1<<"\n"<<*(ptr+1)<<endl;
    }
    delete[]ptr;

    return 0;
    }