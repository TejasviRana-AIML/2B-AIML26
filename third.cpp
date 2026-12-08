#include<bits/stdc++.h>
using namespace std;

class student {
    private: 
          string name;
          int roll;
          string address;

public:
      void getdata(){
        cout<<"enter name: ";
        cin>>name;
        cout<<"enter roll: ";
        cin>>roll;
        cout<<"enter address: ";
        cin>>address;
      }
      void display(){
        cout<<"--students detail--"<<endl;
        cout<<"name: "<<name<<endl;
        cout<<"roll: "<<roll<<endl;
        cout<<"address: "<<address<<endl;
      }

};
class  newclass:public student{
    private:
    string branch;
    public:
    void getbranch(){
        cout<<"enter the branch: ";
        cin>>branch;
    }
    void displaybranch(){
        cout<<"branch: "<<branch<<endl;
    }
};
int main(){
    newclass obj1;
    obj1.getdata();

    obj1.getbranch();
    obj1.display();
    obj1.displaybranch();


return 0;
}
