#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

// Brute Force
int maxSubArraySum(vector<int>& nums){
    int maxSum = INT_MIN;
    int currSum;

    for(int st = 0; st < nums.size(); st++){
        currSum = 0;
        for(int end = st; end < nums.size(); end++){
            currSum += nums[end];
            maxSum = max(currSum, maxSum);
        }
    }
    
    return maxSum;
}

// Optimal Approach
int kadaneAlgorithm(vector<int>& nums){
    int currSum = 0, maxSum = INT_MIN;

    for(int i : nums){
        currSum += i;
        maxSum = max(currSum, maxSum);
        if(currSum < 0){
            currSum = 0;
        }
    }

    return maxSum;
}

int main(){
    vector<int> nums = {3, -4, 5, 4, -1, 7, -8};
    cout << maxSubArraySum(nums) << endl;
    cout << kadaneAlgorithm(nums);
    return 0;
}