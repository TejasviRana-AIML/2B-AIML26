#include<bits/stdc++.h>
using namespace std;

class emp{
    public:
    virtual void cal_sal(){
        cout<<"Emp salary"<<endl;
    }
};
class manager:public emp{
    public:
    void cal_sal() override{
        cout<<"Manager salary: 50000"<<endl;
    }
};
class developer:public emp{
    public:
    void cal_sal() override{
        cout<<"Developer salary: 40000"<<endl;
    }
};

int main(){
    emp obj;
    manager obj1;
    developer obj2;
    obj.cal_sal();
    obj1.cal_sal();
    obj2.cal_sal();
}
    