#include <bits/stdc++.h>
using namespace std;

// TC: O(n)  SC: O(n)
bool isSorted(vector<int> nums, int n){
    if(n == 0 || n == 1) {
        return true;
    }
    
    return nums[n-1] >= nums[n-2] && isSorted(nums, n - 1);
}

int main(){
    vector<int> nums = {1,2,4,5,6};
    cout << isSorted(nums, nums.size()) << endl;
    return 0;
}