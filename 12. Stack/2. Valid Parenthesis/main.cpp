#include <bits/stdc++.h>
#include <stack>
using namespace std;

// TC: O(n) SC:(n)
bool isValid(string s) {
    stack<char> st;

    for(char ch : s){
        // For Opening Bracket
        if(ch == '(' || ch == '{' || ch == '['){
            st.push(ch);
        }
        // For Closing Bracket
        else{
            // case where opening < closing
            if(st.size() == 0){
                return false;
            }

            // perfect match
            if((st.top() == '(' && ch == ')') ||
                (st.top() == '{' && ch == '}') || 
                (st.top() == '[' && ch == ']')) {
                st.pop();
            }
            // No match found
            else{
                return false;
            }
        }
    }
    
    // case where closing < opening or valid parenthesis
    return st.size() == 0;
}

int main(){

    cout << isValid("([])") << endl;
    cout << isValid("([)]") << endl;
    cout << isValid("({[]}{)") << endl;
    cout << isValid("[]") << endl;
    cout << isValid("") << endl;
    
    return 0;
}