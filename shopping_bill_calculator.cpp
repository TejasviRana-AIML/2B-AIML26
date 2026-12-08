#include<bits/stdc++.h>
using namespace std;

class shopping_bill{
    int item_price;
    int quantity;
    public: 

    shopping_bill(int price, int qty){
        item_price=price;
        quantity=qty;
      
    }
    shopping_bill operator+(shopping_bill obj){
        return shopping_bill(item_price + obj.item_price, quantity + obj.quantity);
    }
    void display(){
        cout<<"The total price is "<<item_price<<endl;
        cout<<"The total quantity is "<<quantity<<endl;
    }

};