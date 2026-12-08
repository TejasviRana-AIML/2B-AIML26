#include<bits/stdc++.h>
using namespace std;

class student{
    string name;
    int roll_no;
    public:
    student*nextstudent;

    student(int roll,string Name){
        this->roll_no=roll;
        this->name=Name;
        nextstudent=NULL;
    }

    


};
int main(){
    student s1(1, "Tejasvi");
    student s2(2, "Sapna");
    student s3(3, "Shrishti");

    s1.nextstudent=&s2;
    s2.nextstudent=&s3;
    s3.nextstudent=NULL;

    student*current=&s1;
    while(current!=NULL){
        cout<<"Student Details:"<<endl;
        cout<<"Name: "<<current->name<<endl;
        cout<<"Roll No: "<<current->roll_no<<endl;
        cout<<endl;
        current=current->nextstudent;
    }
    return 0;
}