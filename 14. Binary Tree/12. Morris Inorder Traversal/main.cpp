#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(1)
void morrisTraversal(TreeNode* root){
    TreeNode* curr = root;

    while(curr != NULL){
        if(curr->left == NULL){
            cout << curr->val << " ";
            curr = curr->right;
        }
        else{
            TreeNode* leftChild = curr->left;

            while(leftChild->right != NULL){
                leftChild = leftChild->right;
            }

            leftChild->right = curr;
            TreeNode* temp = curr;
            curr = curr->left;
            temp->left = NULL;
        }
    }
}

int main(){
    morrisTraversal(root);
    return 0;
}