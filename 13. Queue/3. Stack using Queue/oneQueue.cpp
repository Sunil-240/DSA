#include <bits/stdc++.h>
using namespace std;

class MyStack {
    queue<int> q;
public:
    MyStack() {
        
    }
    
    void push(int x) { //O(n)
        q.push(x);
        int n = q.size();

        for(int i = 0; i < n - 1; i++){
            int result = q.front();
            q.pop();
            q.push(result);
        }
    }
    
    int pop() { //O(1)
        int popVal = q.front();
        q.pop();
        return popVal;
    }
    
    int top() { //O(1)
        return q.front();
    }
    
    bool empty() { //O(1)
        return q.empty();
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