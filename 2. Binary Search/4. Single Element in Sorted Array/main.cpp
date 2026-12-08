#include <bits/stdc++.h>
using namespace std;

// Brute Force I - One by One comparision
int brute1(vector<int>& nums) {
    int freq;
    for(int i : nums){
        freq = 0;
        for(int j : nums){
            if(i == j) freq++;
        }
        if(freq == 1) return i;
    }
    
    return -1;
}

// Brute Force II - Linear Search
int brute2(vector<int>& nums) {
    int n = nums.size();
    
    for(int i = 0; i < n; i++){
        if(i != 0 && i != n-1 && nums[i - 1] != nums[i] && nums[i] != nums[i + 1]) return nums[i];
        else if(i == 0 && nums[i] != nums[i + 1]) return nums[i];
        else if(i == n - 1 && nums[i - 1] != nums[i]) return nums[i];
    }
    return -1;
}

// Brute Force III - Bit Manipulation
int brute3(vector<int>& nums) {
    int single = 0;
    for(int i : nums){
        single ^= i;
    }
    return single;
}


// Optimal Approach
int binary(vector<int>& nums) {
    int n = nums.size();
    int st = 0, end = n - 1;

    if(n == 1) return nums[0];

    while(st <= end){
        int mid = st + (end - st) / 2;

        if((mid == 0 && nums[mid] != nums[mid + 1]) 
        || (mid == n - 1 && nums[mid - 1] != nums[mid])) 
            return nums[mid];
    
        if(nums[mid - 1] != nums[mid] && nums[mid] != nums[mid + 1])
            return nums[mid];

        if(mid % 2 == 0){
            if(nums[mid - 1] == nums[mid]) end = mid - 2;
            else st = mid + 2;
        }
        else{
            if(nums[mid - 1] == nums[mid]) st = mid + 1;
            else end = mid - 1;    
        }
    }

    return -1;
}

int main(){
    vector<int> nums = {1,1,2,3,3,4,4,8,8};

    cout << brute1(nums) << endl;
    cout << brute2(nums) << endl;
    cout << brute3(nums) << endl;
    cout << binary(nums) << endl;
    return 0;
}