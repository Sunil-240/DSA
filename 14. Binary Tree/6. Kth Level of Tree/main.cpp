#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(H) can be O(logn) or O(n) 
void kthLevel(Node* root, int k){
    if(root == NULL){
        return;
    }

    if(k == 1){
        cout << root->data << " ";
        return;
    }

    kthLevel(root->left, k - 1);
    kthLevel(root->right, k - 1);
}

int main(){
    
    return 0;
}