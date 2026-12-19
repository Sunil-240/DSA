#include <bits/stdc++.h>
using namespace std;

void print(vector<int> v){
    for(int i : v){
        cout << i << " ";
    }
    cout << endl;
}

// TC: O(2n) => O(n) SC: O(n)
vector<int> nextGreaterElements(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans(n);
    stack<int> st;

    for(int i = 2*n - 1; i >= 0; i--){
        int idx = i % n; // Circular Array
        while(!st.empty() && nums[st.top()] <= nums[idx]){
            st.pop();
        }

        ans[idx] = st.empty() ? -1 : nums[st.top()];
        st.push(idx);
    }
    return ans;
}

int main(){
    vector<int> nums = {1, 2, 3, 4, 3};
    print(nextGreaterElements(nums));   
    return 0;
}

/*
    Key Idea:-
    Traverse twice and update twice
    [1, 2, 3, 4, 3 | 1, 2, 3, 4, 3]
*/