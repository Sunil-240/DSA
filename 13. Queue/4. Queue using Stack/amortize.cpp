#include <bits/stdc++.h>
using namespace std;

class MyQueue {
    stack<int> input;
    stack<int> output;
    int peekElm;
public:
    MyQueue() {
        
    }
    
    void push(int x) { // O(1)
        if(input.size() == 0){
            peekElm = x;        
        }
        input.push(x);
    }
    
    int pop() { // O(1) - Amortized

        if(output.empty()){ // O(n) for few cases
            while(!input.empty()){
                output.push(input.top());
                input.pop();
            }
        }

        int val = output.top(); // O(1) for most cases
        output.pop();
        return val; 
    }
    
    int peek() { // O(1)
        if(output.empty()){
            return peekElm;
        }
        return output.top();
    }
    
    bool empty() { // O(1)
        if(input.empty() && output.empty()){
            return true;
        }
        return false;
    }
};

int main(){
    MyQueue* obj = new MyQueue();
    obj->push(1);
    obj->push(2);
    obj->push(3);
    obj->push(4);
    obj->push(5);

    cout << obj->pop() << endl;
    cout << obj->pop() << endl;
    cout << obj->peek() << endl;
    return 0;
}
    