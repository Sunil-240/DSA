#include <bits/stdc++.h>
using namespace std;

void flatten(TreeNode* root) {
    if(root == NULL){
        return;
    }
    
    flatten(root->right);
    flatten(root->left);

    root->left = NULL;
    root->right = nextRight;
    nextRight = root;
}

int main(){
    flatten(root);
    /* Now head of linked list is root */
    return 0;
}