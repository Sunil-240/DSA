#include <bits/stdc++.h>
using namespace std;

unordered_map<int, int> mp;

int search(vector<int>& nums, int st, int end, int key){ // O(n)
    for(int i = st; i <= end; i++){
        if(nums[i] == key){
            return i;
        }
    }
    return -1;
}

// Linear Search - TC: O(n²) SC: O(H) can be O(logn) or O(n) 
TreeNode* buildTree0(vector<int>& preorder, vector<int>& inorder, int &preIdx, int left, int right) {
    if(left > right){
        return NULL;
    }

    TreeNode* root = new TreeNode(preorder[preIdx]);
    int inIdx = search(inorder, left, right, preorder[preIdx]); // O(n)
    preIdx++;

    root->left = buildTree0(preorder, inorder, preIdx, left, inIdx - 1);
    root->right = buildTree0(preorder, inorder, preIdx, inIdx + 1, right);
    
    return root;
}

// Hashmap Approach - TC: O(n) SC: O(H) can be O(logn) or O(n) 
TreeNode* buildTree1(vector<int>& preorder, int &preIdx, int left, int right) {
    if(left > right){
        return NULL;
    }

    TreeNode* root = new TreeNode(preorder[preIdx]);
    int inIdx = mp[preorder[preIdx]]; // O(1)
    preIdx++;

    root->left = buildTree1(preorder, inorder, preIdx, left, inIdx - 1);
    root->right = buildTree1(preorder, inorder, preIdx, inIdx + 1, right);
    
    return root;
}

int main(){
    vector<int> preorder = {3, 9, 20, 15, 7};
    vector<int> inorder = {9, 3, 15, 20, 7};

    // 1st Method 
    int preIdx = 0, left = 0, right = preorder.size() - 1;
    TreeNode* root = buildTree0(preorder, inorder, preIdx, left, right);

    // 2nd Method
    mp.clear();
    preIdx = 0;

    for(int i = 0; i < inorder.size(); i++){
        mp[inorder[i]] = i;
    }
    
    TreeNode* root = buildTree1(preorder, preIdx, left, right);

    return 0;
}