#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream fobj;
    fobj.open("demp.txt");
    char str[30];
    fobj.getline(str,30);
    cout<<"String read from file";
    cout<<str<<endl;
    fobj.close();
    return 0;

}




