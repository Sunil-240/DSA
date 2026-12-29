#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(H) can be O(logn) or O(n) 
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    if(root == NULL){
        return NULL;
    }

    if(root == p || root == q){
        return root;
    }

    TreeNode* left = lowestCommonAncestor(root->left, p, q);
    TreeNode* right = lowestCommonAncestor(root->right, p, q);

    if(left && right){
        return root;
    }
    else if(left == NULL){
        return right;
    }
    else{
        return left;
    }
}

int main(){
    /*
        Search the in subtrees to find the p and q
        if we found p or q then return that node to its parent
        Assume we got p node
        case i. q is not child of p : we will find it in other subtree
        case ii. q is child of p : then also p will be the reqrd answer as per question 
    */
    return 0;
}