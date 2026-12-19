#include <bits/stdc++.h>
#include <stack>
using namespace std;

class MinStack {
    // stack<stack element, min element>
    stack<pair<int, int>> s;
public:
    MinStack() {}
    
    void push(int value) {
        if(s.empty()) {
            // when stack is empty both are same 
            s.push({value, value});
            return;
        }

        // Find the min of current and min element 
        int minValue = (value < s.top().second) ? value : s.top().second; 
        s.push({value, minValue});
    }
    
    // simple pop operation
    void pop() {
        if(s.empty()) return;
        s.pop();
    }
    

    int top() {
        if(s.empty()) return -1;
        // first is the is stack element
        return s.top().first;
    }
    
    int getMin() {
        // second is the is min element
        return s.top().second;
    }
};

int main(){
    MinStack st;

    st.push(-2);
    st.push(0);
    st.push(-3);

    cout << st.top() << endl;
    cout << st.getMin() << endl << endl;

    st.pop();
    cout << st.top() << endl;
    cout << st.getMin() << endl << endl;

    st.pop();
    cout << st.top() << endl;
    cout << st.getMin() << endl << endl;

    return 0;
}