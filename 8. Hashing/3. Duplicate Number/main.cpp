#include <bits/stdc++.h>
using namespace std;

// Brute Force - Freq Array concept then find freq > 1; O(n) O(n)

// Hashset - O(n) O(n)
int findDuplicate0(vector<int>& nums) {
    unordered_set<int> s;
    
    for(int i : nums){
        if(s.find(i) != s.end()){
            return i;
        }
        s.insert(i);
    }
    
    return -1;
}

// Slow and Fast Approach - TC:O(n) SC: O(1) 
int findDuplicate1(vector<int>& nums) {
    int slow = nums[0], fast = nums[0];

    do{
        slow = nums[slow];
        fast = nums[nums[fast]];
    }while(slow != fast);

    slow = nums[0];
    while(slow != fast){
        slow = nums[slow];
        fast = nums[fast];
    }

    return slow;
}

int main(){
    vector<int> nums = {1, 3, 4, 2, 2};
    cout << findDuplicate0(nums) << endl;
    cout << findDuplicate1(nums) << endl;

    nums = {3, 3, 3, 3, 3};
    cout << findDuplicate0(nums) << endl;
    cout << findDuplicate1(nums) << endl;
    return 0;
}