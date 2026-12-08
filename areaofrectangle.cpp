#include<bits/stdc++.h>
using namespace std;

class Rectangle{
     
      int x,y;
    public:
       Rectangle(){
        x=0;
        y=0;
       }
       Rectangle(int l,int b){
           x=l;
           y=b;

       }
      Rectangle(int z){
        x=z;
        y=z;

      }
      
     void area(){
          cout<<"Area of Rectangle: "<<x*y<<endl;
     } 

    
};

int main(){
    Rectangle r1;
    Rectangle r2(2,5);

    r1.area();
    r2.area();

    return 0;
}