#include <bits/stdc++.h>
using namespace std;

int result;
int prev = 0;

// TC: O(n) SC: O(H)
void inorder(TreeNode* root, int k){
    if(root == NULL){
        return;
    }

    inorder(root->left, k);

    if(prev + 1 == k){
        result = root->val;
    }
    prev++;

    inorder(root->right, k);
}

int main(){
    inorder(root, k);
    cout << result << endl;   
    return 0;
}