#include <bits/stdc++.h>
using namespace std;

void print(vector<vector<int>> v){
    for(auto i : v){
        for(int j : i){
            cout << j << " ";
        }
        cout << endl;
    }
}

// TC: O(n! * n) SC: O(n) if permutationSet not considered
void permutation(vector<int>& nums, vector<vector<int>>& permutationSet, int ptr){
    if(ptr == nums.size()){
        permutationSet.push_back(nums);
        return;
    }

    for(int i = ptr; i < nums.size(); i++){
        // Going Down the Recursion Tree
        swap(nums[i], nums[ptr]);
        permutation(nums, permutationSet, ptr+1);
        // Going Up the Recursion Tree
        // Backtracking Step
        swap(nums[i], nums[ptr]);
    }
}

int main(){
    vector<int> nums = {1,2,3,4,5};
    vector<vector<int>> permutationSet;
    permutation(nums, permutationSet, 0);
    print(permutationSet);
    return 0;
}