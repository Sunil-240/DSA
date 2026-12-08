#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Brute Force - Linear Search
int search(vector<int>& nums, int target) {
    for(int i = 0; i < nums.size(); i++){
        if(nums[i] == target) return i; 
    }
    return -1;
}

// Optimal Approach 
int binarySearch(vector<int>& nums, int target) {
    int st = 0, end = nums.size() - 1;

    while(st <= end){
        int mid = st + (end - st) / 2;

        if(nums[mid] == target) return mid;

        // left sorted
        if(nums[st] <= nums[mid]){
            // target in left part
            if(target >= nums[st] && target <= nums[mid]) end = mid - 1;
            // target in right part
            else st = mid + 1;
        }
        // right sorted
        else{
            // target in right part
            if(target >= nums[mid] && target <= nums[end]) st = mid + 1;
            // target in left part
            else end = mid - 1;
        }
    }
    return -1;
}

int main(){
    vector<int> nums = {4,5,6,7,0,1,2};
    int target = 0;

    cout << search(nums, target) << endl;
    cout << binarySearch(nums, target) << endl;
    return 0;
}