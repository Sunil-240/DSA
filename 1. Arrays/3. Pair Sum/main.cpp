#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Brute Force
pair<int, int> pairSum(vector<int>& nums, int target){
    for(int i = 0; i < nums.size(); i++){
        for(int j = i + 1; j < nums.size(); j++){
            if(nums[i] + nums[j] == target)
                return {nums[i], nums[j]};
        }
    }
    return {-1, -1};
}

// Optimal Approach - 2 ptr approach
pair<int, int> optimalPairSum(vector<int>& nums, int target){
    int i = 0, j = nums.size() - 1;

    while(i < j){
        if(nums[i] + nums[j] < target) i++;
        else if(nums[i] + nums[j] > target) j--;
        else return {nums[i], nums[j]}; 
    }
    
    return {-1, -1};
}

int main(){
    vector<int> nums = {2, 7, 11, 15};
    int sum = 9;

    pair<int, int> result1 = pairSum(nums, sum);
    pair<int, int> result2 = optimalPairSum(nums, sum);

    printf("%d %d\n", result1.first, result1.second);
    printf("%d %d", result2.first, result2.second);
    
    return 0;
}