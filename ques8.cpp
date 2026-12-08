#include<bits/stdc++.h>
using namespace std;

class student{
    private:
    int marks;

    public:
    void setMarks(int m){
        marks=m;
    }
    void compare(student s){
        if(marks>s.marks){
            cout<<"First student has more marks"<<endl;
        }
        else if(marks<s.marks){
            cout<<"Second student has more marks"<<endl;
        }
        else{
            cout<<"Both students have equal marks"<<endl;
        }
    }


};
int main(){
    student s1,s2;
    s1.setMarks(90);
    s2.setMarks(80);

    s1.compare(s2);

    return 0;
}