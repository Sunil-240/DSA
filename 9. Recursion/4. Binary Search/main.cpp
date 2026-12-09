#include <bits/stdc++.h>
using namespace std;

// TC: O(logn) SC: O(logn)
int binarySearch(vector<int> nums, int st, int end, int tar){
    if(st <= end){
        int mid = st + (end - st) / 2;
        
        if(nums[mid] == tar){
            return mid;
        }
        
        if(tar > nums[mid]){
            return binarySearch(nums, mid+1, end, tar);
        } else{
            return binarySearch(nums, st, mid-1, tar);
        }
    }

    return -1;
}

int main(){
    vector<int> nums = {1,2,4,5,6};
    int target = 5;
    
    cout << binarySearch(nums, 0, nums.size() - 1, target) << endl;
    return 0;
}