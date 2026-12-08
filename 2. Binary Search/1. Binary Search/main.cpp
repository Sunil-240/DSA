#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Iterative Method
int binarySearch(vector<int>& nums, int tar){
    int st = 0, end = nums.size() - 1;
    int mid;

    while(st <= end){
        // Optimize it if end + st > INT_MAX;
        mid = st + (end - st) / 2;

        if(tar > nums[mid]){
            st = mid + 1;
        }
        else if(tar < nums[mid]){
            end = mid - 1;
        }
        else{
            return mid;
        }
    }
    return -1;
}

// Recursive Method 
int search(vector<int>& nums, int tar, int st, int end){
    int mid = st + (end - st) / 2;

    if(tar > nums[mid]) {
        return search(nums, tar, mid + 1, end);
    } 
    else if(tar < nums[mid]) {
        return search(nums, tar, st, mid - 1);
    }
    else{
        return mid;
    }

    return -1;
}

int main(){
    vector<int> nums = {1,3,5,6};
    int st = 0, end = nums.size() - 1;

    cout << binarySearch(nums, 6) << endl;
    cout << search(nums, 6, st, end) << endl;
    return 0;
}