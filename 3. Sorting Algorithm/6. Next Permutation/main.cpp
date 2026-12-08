#include <bits/stdc++.h>
using namespace std;

void print(vector<int>& nums) {
    for(int i : nums){
        cout << i << " ";
    }
    cout << endl;
}

// Brute Force - Find all permutations done by recursion O(n! x n)

// Optimal Approach - O(n) == next_permutation(nums.begin(), nums.end());
void nextPermutation(vector<int>& nums) {
    // Find the pivot
    int n = nums.size(), pivot = -1;
    for(int i = n - 2; i >= 0; i--){
        if(nums[i] < nums[i+1]){
            pivot = i;
            break;
        }
    }
    
    // if No pivot then its the last permutation 
    // so rev it to reach the first one
    if(pivot == -1){
        reverse(nums.begin(), nums.end());
        return;
    }

    // Find the rightmost element strictly greater than nums[pivot] and swap
    for (int i = n - 1; i > pivot; i--) {
        if (nums[i] > nums[pivot]) {
            swap(nums[pivot], nums[i]);
            break;
        }
    }

    // Reverse Part of (pivot + 1 to n - 1)
    reverse(nums.begin() + pivot + 1, nums.end());
}

int main(){
    vector<int> nums = {1,2,3,6,5,4};
    // vector<int> nums = {1,3,5,5,3,2,1,1,1};
    nextPermutation(nums);
    
    print(nums);
    return 0;
}