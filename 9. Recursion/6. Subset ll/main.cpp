#include <bits/stdc++.h>
using namespace std;

// TC: O(n * 2^n) SC: O(n)
void generatePowerSet(vector<int>& nums, vector<int>& ans, vector<vector<int>>& powerSet, int i){
    if(i == nums.size()){
        powerSet.push_back({ans});
        return;
    }

    // Include the element 
    ans.push_back(nums[i]);
    generatePowerSet(nums, ans, powerSet, i+1);
    
    // Exclude the element 
    ans.pop_back();
    
    // Skip all the elements which I just popped because 
    // they will generate repeated subsets
    while(i < nums.size() && nums[i] == nums[i+1]) i++;
    generatePowerSet(nums, ans, powerSet, i+1);
}

int main(){
    vector<int> nums = {1, 2,2,2};
    vector<int> ans = {};
    vector<vector<int>> powerSet;

    sort(nums.begin(), nums.end());
    generatePowerSet(nums, ans, powerSet, 0);

    for(auto subset : powerSet){
        for(int setElement: subset){
            cout << setElement << " ";
        }
        cout << endl;
    }

    return 0;
}