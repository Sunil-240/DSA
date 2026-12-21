#include <bits/stdc++.h>
#include <deque>
using namespace std;

int main(){
    deque<int> dq;

    // Push and Pop From both ends 
    dq.push_back(3);
    dq.push_back(4);
    cout << dq.front() << endl;
    cout << dq.back() << endl << endl;
    
    dq.push_front(2);
    dq.push_front(1);
    cout << dq.front() << endl;
    cout << dq.back() << endl << endl;
    
    dq.pop_back();
    cout << dq.front() << endl;
    cout << dq.back() << endl << endl;
    
    dq.pop_front();
    cout << dq.front() << endl;
    cout << dq.back() << endl << endl;
    
    return 0;
}