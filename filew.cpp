//writing data to file
#include<iostream>
#include<fstream>   //obling file into weriting mode only
using namespace std;
int main()
{
    ofstream fobj;
    fobj.open("demo.txt");
    char name[25];
    int age;
    char fees;
    cout<<"Enter name"<<endl;
    cin.getline(name,25);
    cout<<"Enter age & fees \n";
    fobj<<name<<endl<<age<<endl<<fees;
    fobj.close();
    return 0;
    
    }