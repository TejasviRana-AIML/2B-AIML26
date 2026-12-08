#include<bits/stdc++.h>
using namespace std;

class std{
    private:
    string name;
    int roll_no;
    double marks;
    int phone_no;
    string branch;
    string E_mail;

    public:
    void Exam(){
        cout<<"Enter your name: ";
        cin>>name;
        cout<<"Enter your roll_no: ";
        cin>>roll_no;
        cout<<"Enter your Branch: ";
        cin>>branch;
        cout<<"Enter your phone_no: ";
        cin>>phone_no;
        cout<<"Enter your E-mail: ";
        cin>>E_mail;

    }
    void mark(){
        cout<<"Marks obtained: ";
        cin>>marks;
    }
    void info(){
        cout<<"--STUDENT INFORMATION--"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Roll_no: "<<roll_no<<endl;
        cout<<"Branch: "<<branch<<endl;
        cout<<"Marks: "<<marks<<endl;
        cout<<"Phone_no: "<<phone_no<<endl;
        cout<<"E_mail: "<<E_mail<<endl;

    }
}
int main(){
    std obj;
    obj.Exam();
    obj.
}