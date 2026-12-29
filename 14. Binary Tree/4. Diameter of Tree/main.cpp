#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(H) can be O(logn) or O(n) 
int solve(TreeNode* root, int &result){
    if(root == NULL){
        return 0;
    }

    int left = solve(root->left, result);
    int right = solve(root->right, result);

    result = max(result, left + right);

    return max(left, right) + 1;
}

int diameterOfBinaryTree(TreeNode* root) {
    if(root == NULL){
        return 0;
    }

    int result = INT_MIN;
    solve(root, result);
    
    return result;
}

int main(){
    
    return 0;
}