 #include<iostream>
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
        cout<<"enter student roll no. \n";
        cin>>rollno;
        cout<<"enter name \n";
        cin>>name;
    }
    void show()
    {
        cout<<"rollno="<<rollno<<endl;
        cout<<"name="<<name<<endl;
    }
};

class marks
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
        cout<<"Result="<<per<<endl;;
    }
};
class fees: public student, public marks
{
    float tfees;
    float hfees;
    float efees;
    float total;
    public:
    void setdata()
    {
        cout<<"enter tution fees \n";
        cin>>tfees;
         cout<<"enter hostel fees \n";
        cin>>hfees;
         cout<<"enter exam fees \n";
        cin>>efees;
    }
    void display()
    {
        total=tfees+hfees+efees;
        cout<<"tution fees="<<tfees<<endl;
         cout<<"hostel fees="<<hfees<<endl;
          cout<<"exam fees="<<efees<<endl;
          cout<<"total fees="<<total<<endl;
    }
};
int main(){
     fees st;
    st.input();
    st.put();
    st.setdata();
st.show();
    st.get();
    st.display();

return 0;
}