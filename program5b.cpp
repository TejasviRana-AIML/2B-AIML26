#include<bits/stdc++.h>
using namespace std;



int main(){
    unique_ptr<Demo> p1=make_unique<Demo>();
    p1->display();

    shared_ptr<Demo> p2=make_shared<Demo>();
    shared_ptr<Demo> p3=p2;

    cout<<"count= "<<p2.use_count()<<endl;
    return 0;
}