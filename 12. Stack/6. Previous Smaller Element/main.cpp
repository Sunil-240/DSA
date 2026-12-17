#include <bits/stdc++.h>
using namespace std;

void print(auto v){
    for(int i : v){
        cout << i << " ";
    }
    cout << endl;
}

vector<int> previousSmalllerElement(auto nums){
    int n = nums.size();
    vector<int> ans(n);
    stack<int> st;

    for(int i = 0; i < n; i++){
        while(!st.empty() && nums[i] <= st.top()){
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
    print(previousSmalllerElement(nums));
    return 0;
}