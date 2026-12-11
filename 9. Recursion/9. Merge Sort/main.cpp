#include <bits/stdc++.h>
using namespace std;

void print(vector<int>& nums){
    for(int i : nums) cout << i << " ";
    cout << endl;
}

// TC: O(n)
void merge(vector<int> &nums, int st, int mid, int end){
    vector<int> temp;
    int i = st, j = mid + 1;

    // Merge The sorted arrays
    while(i <= mid && j <= end){
        if(nums[i] < nums[j]) temp.push_back(nums[i++]);
        else temp.push_back(nums[j++]);
    }

    // Checkout for Left Halve
    while(i <= mid){
        temp.push_back(nums[i++]);
    }
    
    // Checkout for Right Halve
    while(j <= end){
        temp.push_back(nums[j++]);
    }
    
    // Copy the sorted part in the particular region
    for(int idx = 0; idx < temp.size(); idx++){
        nums[idx + st] = temp[idx];
    }
}

// TC: O(nlogn) SC: O(n) + O(log n) = O(n)
void mergeSort(vector<int> &nums, int st, int end){
    if(st < end){
        int mid = st + (end - st) / 2;
        mergeSort(nums, st, mid);
        mergeSort(nums, mid+1, end);
        
        merge(nums, st, mid, end);
    }
}

int main(){
    vector<int> nums = {12, 31, 35, 8, 32, 17};
    int st = 0, end = nums.size() - 1;
    
    mergeSort(nums, st, end);
    print(nums);
    return 0;
}