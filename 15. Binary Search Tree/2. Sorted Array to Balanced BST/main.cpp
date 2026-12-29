#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(H) can be O(logn) or O(n) 
TreeNode* solve(vector<int>& nums, int st, int end){
    if(st > end){
        return NULL;
    }

    int mid = st + (end - st) / 2;

    TreeNode* root = new TreeNode(nums[mid]);

    root->left = solve(nums, st, mid - 1);
    root->right = solve(nums, mid + 1, end);
    
    return root;
}

int main(){
    vector<int> nums = {-10, -3, 0, 5, 9};
    int st = 0, end = nums.size() - 1;
    TreeNode* root = solve(nums, st, end);
    
    return 0;
}