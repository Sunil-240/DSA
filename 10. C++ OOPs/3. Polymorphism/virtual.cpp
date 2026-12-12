#include <bits/stdc++.h>
using namespace std;

class Base{
  public: 
    virtual void show(){
        cout << "Parent Function" << endl;
    }  
};

class Derived : public Base{
  public:
    // Function Overriding
    void show(){
        cout << "Child Function" << endl;
    }
};

int main(){
    Derived d;
    d.show();

    /*
        Static Polymorphism
        1. Function Overloading
        2. Constructor Overloading
        3. Operator Overloading

        Dynamic Polymorphism
        1. Function Overriding
        2. Virtual Function
    */ 
    return 0;
}