#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Brute Force
int majorityElement(vector<int>& nums){
    int major, freq = 0;
    for(int i : nums){
        freq = 0;
        for(int j : nums){
            if(i == j) freq++;
        }
        if(freq > nums.size() / 2) return i;
    }
    return -1;
}

// Better Approach
int betterMajorityElement(vector<int>& nums){
    sort(nums.begin(), nums.end());
    int freq = 1;
    if(nums.size() == 1){
        return nums[0];
    }        
    else{
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] == nums[i - 1]) freq++;
            else freq = 1;
            
            if(freq > nums.size() / 2) return nums[i];
        }
    }
        
    return -1;
}

// Optimal Approach - votes for majority will be +ve even if opposition try to decrease it 
int mooreVotingAlgorithm(vector<int>& nums){
    int freq = 0, major = 0;
    for(int i = 0; i < nums.size(); i++){
        // freq i.e vote = 0 implies net votes till now is balanced out by (majority - all oppositions) = 0 so fresh start will definitely hold the majority
        if(freq == 0) major = nums[i];

        if(nums[i] == major) freq++;
        else freq--;
        cout << nums[i] << " ";
        cout << major << endl;
    }
    
    /* 
        // Only reqrd if majority isn't guaranteed 
        int cnt = 0;
        for(int i : nums)
            if(i == major) cnt++;

        if(cnt < nums.size() / 2) major = -1;
    */
    
    return major;
}

int main(){
    vector<int> nums = {1, 1, 2, 3, 1, 1};

    // cout <<  majorityElement(nums) << endl;
    // cout << betterMajorityElement(nums) << endl;
    cout << mooreVotingAlgorithm(nums) << endl;
    return 0;
}