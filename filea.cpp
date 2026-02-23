#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    fstream rw;
    rw.open("demo2.txt",ios::out);
    char mcomp[20],model[20];
    float price;
    cout<<"Enter mobile model \n";
    cin.getline(model,10);
    cout<<"Enter the mobile company\n";
    cin.getline(mcomp,20);
    cout<<"Enter mobile price\n";
    cin>>price;
    rw<<model<<endl<<mcomp<<endl<<price<<endl;
    rw.close();
    rw.open("demo2.txt",ios::in);
    rw.getline(model,10);
    rw.getline(mcomp,20);
    rw>>price;
    cout<<"Mobile detail \n";
    cout<<"Model="<<model<<endl;
    cout<<"Mobike company="<<mcomp<<endl;
    cout<<"Mobile price="<<price<<endl;
    rw.close();
    return 0;
}