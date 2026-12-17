#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Stack{
    vector<int> stack;

public:
    void push(int data){
        stack.push_back(data);
    }

    void pop(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return;
        }

        stack.pop_back();
    }
    
    int top(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return -1;
        }
    
        return stack[stack.size() - 1];
    }

    void print(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return;
        }

        for(int i = stack.size() - 1; i>=0; i--){
            cout << stack[i] << " ";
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