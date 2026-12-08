#include<bits/stdc++.h>
using namespace std;
//28-07-26
class aiml{

 public:   
    //inline function
    inline int fun(int a,int b){
        return a+b;
    }
//function overloading
int add(int a,int b){
    return a+b;
}
double add(double a,double b){
    return a+b;
}
//default argument
int sub(int a,int b=2){
    return a-b;
}
};

int main(){
    aiml operations;
    int a,b;
    cout<<"enter value of a: ";
    cin>>a;
    cout<<"enter value of b: ";
    cin>>b;
    cout<<operations.fun(a,b)<<endl;
    cout<<operations.add(a,b)<<endl;
    cout<<operations.sub(a,b)<<endl;
    return 0;


    
}
