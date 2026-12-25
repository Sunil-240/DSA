#include <bits/stdc++.h>
using namespace std;

// TC: O(min(n, m)) SC: O(min(height(n), height(m)))
// n = root1, m = root2
bool isSameTree(TreeNode* root1, TreeNode* root2) {
    if(root1 == NULL || root2 == NULL){
        return root1 == root2;
    } 

    return (root1->val == root2->val)
        && isSameTree(root1->left, root2->left)
        && isSameTree(root1->right, root2->right); 
}

int main(){
    
    return 0;
}