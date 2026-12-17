#include <bits/stdc++.h>
#include <list>
using namespace std;

class Stack{
    list<int> stack;

public:
    void push(int data){
        stack.push_front(data);
    }

    void pop(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return;
        }

        stack.pop_front();
    }
    
    int top(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return -1;
        }
    
        return stack.front();
    }

    void print(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return;
        }

        for (auto it = stack.begin(); it != stack.end(); it++) {
            cout << *it << " ";
        }
        cout << endl;
    }

    bool isEmpty(){
        return stack.size() == 0;
    }
};

int main(){
    Stack nums;

    nums.push(1);
    nums.push(2);
    nums.push(3);
    nums.push(4);

    nums.print();

    cout << "Top = " << nums.top() << endl;
    
    nums.pop();
    nums.pop();
    nums.print();

    cout << "Top = " << nums.top() << endl;

    return 0;
}