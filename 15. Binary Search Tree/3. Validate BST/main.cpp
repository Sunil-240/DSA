#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(H)
bool check0(TreeNode* root, long long min, long long max){
    if(root == NULL){
        return true;
    }

    if(root->val >= max) return false;
    if(root->val <= min) return false;

    return check(root->left, min, root->val)
        && check(root->right, root->val, max);
}

bool check1(TreeNode* root, TreeNode* min, TreeNode* max){
    if(root == NULL){
        return true;
    }

    if(max != NULL && root->val >= max->val) return false;
    if(min != NULL && root->val <= min->val) return false;

    return check(root->left, min, root)
        && check(root->right, root, max);
}

int main(){
    TreeNode* root;
    // Deadly Edge case - where root = INT_MAX or INT_MIN;
    // so use long long or Nodes
    bool result0 = check0(root, LLONG_MIN, LLONG_MAX);
    bool result1 = check1(root, NULL, NULL);   
    
    return 0;
}