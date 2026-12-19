#include <bits/stdc++.h>
#include <stack>
using namespace std;

void print(vector<int> v){
    for(int i : v){
        cout << i << " ";
    }
    cout << endl;
}

// TC: O(n) SC: O(n) 
vector<int> nextGreaterElement(vector<int> nums){
    int n = nums.size();
    vector<int> ans(n, 0);
    stack<int> st;

    for(int i = n-1; i >= 0; i--){ // O(n)
        while(!st.empty() && nums[i] >= st.top()) { // O(1)
            st.pop();
        }

        if(st.empty()){
            ans[i] = -1;
        }
        else{
            ans[i] = st.top();
        }

        st.push(nums[i]);
    }

    return ans;
}

int main(){
    vector<int> nums = {6, 8, 0, 1, 3};
    print(nextGreaterElement(nums));
    return 0;
}