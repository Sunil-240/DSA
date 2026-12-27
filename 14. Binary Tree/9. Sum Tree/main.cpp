#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(n)
int sumTree(Node* root){
    if(root == NULL){
        return 0;
    }

    root->data += sumTree(root->left) + sumTree(root->right);
    return root->data;
}

int main(){
       
    return 0;
}