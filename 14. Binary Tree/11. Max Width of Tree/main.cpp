#include <bits/stdc++.h>
using namespace std;

int widthOfBinaryTree(TreeNode* root) {
    queue<pair<TreeNode*, unsigned long long>> q;
    q.emplace(root, 0);
    int maxWidth = INT_MIN;

    while(!q.empty()){
        unsigned long long stIdx = q.front().second;
        unsigned long long endIdx = q.back().second;

        maxWidth = max(maxWidth, (int)(endIdx - stIdx + 1));
        int levelSize = q.size();
        
        for(int i = 0; i < levelSize; i++){
            TreeNode* curr = q.front().first;
            unsigned long long currIdx = q.front().second;
            q.pop();

            if(curr->left) q.emplace(curr->left, 2 * currIdx + 1);
            if(curr->right) q.emplace(curr->right, 2 * currIdx + 2);
        }
    }

    return maxWidth;
}

int main(){
    
    return 0;
}