#include <bits/stdc++.h>
using namespace std;
//21-07-26
class Student{
  public:    
    
    int roll;
    int marks;
    string name ;

    
    void display(){
       
        cout<<"Enter your roll   "<<endl;
        cin>>roll;
        cout<<"Enter your marks  "<<endl;
        cin>>marks;
        cout<<"Enter your name   "<<endl;
        cin>>name;

         cout << "Student Details";
        cout << "Roll: " << roll << endl;
        cout << "Marks: " << marks << endl;
        cout << "Name: " << name << endl;
    
    }
};

int main() {
	    Student obj1;
	    obj1.display();

        Student obj2;
	    obj2.display();
	    
	    
	    return 0;

}