#include <bits/stdc++.h>
#include <stack>
using namespace std;

void print(stack<int> s){
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout<<endl;
}

int main(){
    stack<int> nums;

    nums.push(1);
    nums.push(2);
    nums.push(3);
    nums.push(4);
    print(nums);
    
    cout << "Top = " << nums.top() << endl;
    
    nums.pop();
    nums.pop();
    
    print(nums);
    cout << "Top = " << nums.top() << endl;

    return 0;
}