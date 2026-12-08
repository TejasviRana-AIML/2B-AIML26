#include<bits/stdc++.h>
using namespace std;

class employe{
    string name;
    int sal;
public:
   employe(){
    name="ud";
    sal=25000;
   } 
   employe(string x,int y){
    name=x;
    sal=y;
   }


   void show(){
    cout<<name<<endl;
    cout<<sal<<endl;
   }
};
int main(){
    employe obj;
    employe obj2("Tejasvi",25);

    obj.show();
    obj2.show();

    return 0;

}

