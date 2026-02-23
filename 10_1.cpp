#include<iostream>
using namespace std;
template<class T>
T max(T a,T b)
{
    return a>b?a:b;

}
int main ()
{
    int x,y;
    float f1,f2;
    char ch1,ch2;
    cout<<"enter 2 integer no"<<endl;
    cin>>x>>y;
    cout<<"enter  2 float no"<<endl;
    cin>>ch1>>ch2;
    cout<<"max integer ="<<max(x,y)<<endl;
    cout<<"max float no="<<(f1,f2)<<endl;
    cout<<"max character="<<max(ch1,ch2);
    return 0;
}