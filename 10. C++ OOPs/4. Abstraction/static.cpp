#include <bits/stdc++.h>
using namespace std;

class ABC{
    public: 
    ABC(){
        cout << "Contructor" << endl;
    }
    ~ABC(){
        cout << "Destructor" << endl;
    }
};

int main(){
    {
        // ABC obj;
        static ABC obj;
    }    

    cout << "End of Main" << endl;
    return 0;
}