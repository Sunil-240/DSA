#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(n)
void solve(TreeNode* root, string path, vector<string> &result){
    if(root->left == NULL && root->right == NULL){
        result.push_back(path);
        return;
    }

    if(root->left != NULL){
        solve(root->left, path + "->" + to_string(root->left->val), result);
    }
    if(root->right != NULL){
        solve(root->right, path + "->" + to_string(root->right->val), result);
    }
}

int main(){
    TreeNode* root;
    vector<string> result;
    string path = to_string(root->val);

    solve(root, path, result);
    print(result);
    return 0;
}