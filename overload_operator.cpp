#include<bits/stdc++.h>
using namespace std;

class multiply{
    int a;
    public: 

    multiply(int x){
        a=x;
      
    }
    multiply operator*(multiply obj){
        return multiply(a * obj.a);
    }
    void display(){
        cout<<"The value of a is "<<a<<endl;
    }

};
int main(){
    multiply m1(5), m2(10);
    multiply m3 = m1 * m2;
    m3.display();
    return 0;
}