#include <bits/stdc++.h>
using namespace std;

void print(auto v){
    for(auto& i : v){
        cout << i << " ";
    }
    cout << endl;
}

// Brute Force - TC: O(n * k) SC: O(1)
vector<int> maxSlidingWindow0(vector<int>& nums, int k) {
    int n = nums.size();
    vector<int> maxArray;

    for(int i=0; i <= n-k; i++){
        int max = INT_MIN;
        for(int j=i; j < i+k; j++){
            if(nums[j] > max){
                max = nums[j];
            }
        }
        maxArray.push_back(max);
    }

    return maxArray;
}

// Optimal Approach - TC: O(n) SC: O(k)
vector<int> maxSlidingWindow1(vector<int>& nums, int k) {
    int n = nums.size(), cnt = 1;
    vector<int> result;
    deque<int> dq;

    for(int i = 0; i < k; i++){ // O(k)
        while(dq.size() > 0 && nums[dq.back()] < nums[i]){
            dq.pop_back();
        }
        dq.push_back(i);
    }

    result.push_back(nums[dq.front()]);

    for(int i = k; i < n; i++){ // O(n - k)
        while(dq.size() > 0 && dq.front() <= i - k){
            dq.pop_front();
        }

        while(dq.size() > 0 && nums[dq.back()] < nums[i]){
            dq.pop_back();
        }
        dq.push_back(i);
        result.push_back(nums[dq.front()]);
    }

    return result;
}

int main(){
    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 5;

    print(maxSlidingWindow0(nums, k));
    print(maxSlidingWindow1(nums, k));
    return 0;
}