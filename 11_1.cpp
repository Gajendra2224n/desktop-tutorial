#include<iostream>
using namespace std;
int main()
{
    float x,y;
    cout<<"enter value of x&y";
    cin>>x>>y;
    try
    {
        if (y!=0)
        cout<<"division="<<x/y;
        else
        throw (y);

    }
    catch (float E)
    {
        cout<<"cought an excaption"<<endl;
        cout<<"y="<<y<<endl;

    }
    cout<<"out of try  catch black";
    return 0;
    
}