#include <bits/stdc++.h>
using namespace std;

// With pure vf its auto abstract now
class Shape{
public:
    // Pure Virtual Function 
    virtual void draw() = 0;
};

class Circle : public Shape{
public:
    void draw(){
        cout << "Drawing a Circle" << endl;
    }
};

int main(){
    // NOT Possible 
    // Shape s1;

    Circle c;
    c.draw();
    return 0;
}