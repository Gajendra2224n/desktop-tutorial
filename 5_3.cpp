 #include<iostream>
 #include<conio.h>

using namespace std;
class student
{
    protected:
    int rollno;
    char name[20];
    float fees;
    public:
    void input()
    {
        cout<<"enter student rool no. \n";
        cin>>rollno;
        cout<<"enter name \n";
        cin>>name;
        cout<<"enter fees \n";
        cin>>fees;
    }
    void show()
    {
        cout<<"rollno="<<rollno<<endl;
        cout<<"name="<<name<<endl;
        cout<<"fees="<<fees<<endl;
    }
};

class marks:public student
{
    int s1,s2,s3,s4,s5;
    float total,per;
    public:
    void put()
    {
        cout<<"enter 5 subject marks \n";
        cin>>s1>>s2>>s3>>s4>>s5;
    }
    void get()
    {
        total=s1+s2+s3+s4+s5;
        per=total/500*100;
        cout<<"Result="<<per;
    }
};
int main()
{
class marks st;
st.input();
st.put();
st.show();
st.get();
return 0;
}