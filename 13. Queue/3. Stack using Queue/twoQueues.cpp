#include <bits/stdc++.h>
using namespace std;

class MyStack {
    queue<int> q1;
    queue<int> q2;
public:    
    void push(int x) { // O(n)
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }

        q1.push(x);

        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }
    
    int pop() { // O(1)
        int popVal = q1.front();
        q1.pop();
        return popVal;
    }
    
    int top() { // O(1)
        return q1.front();
    }
    
    bool empty() { //O(1)
        return q1.empty();
    }
};

int main(){
    MyStack* obj = new MyStack();
    obj->push(1);
    obj->push(2);
    cout << obj->pop() << endl;
    cout << obj->top() << endl;

    return 0;
}