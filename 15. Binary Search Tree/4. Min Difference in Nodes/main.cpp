#include <bits/stdc++.h>
using namespace std;

int minDiff = INT_MAX;
TreeNode* prev = NULL;


// TC: O(n) SC: O(H) 
void inorder(TreeNode* root){
    if(root == NULL){
        return;
    }

    inorder(root->left);

    if(prev != NULL){
        minDiff = min(minDiff, root->val - prev->val);
    }
    prev = root;

    inorder(root->right);
}

int main(){
    inorder(root);
    cout << minDiff << endl;
    return 0;
}