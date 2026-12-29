#include <bits/stdc++.h>
#include <windows.h>
using namespace std;

void print(vector<int> nums){
    for(int val : nums){
        cout << val << " ";
    }
    cout << endl;
}

// Tree Node Structure
class TreeNode{
public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val){
        this->val = val;
        left = right = NULL;
    }
};

TreeNode* binaryTree(vector<int> &pre, int &idx){ // O(n)
    idx++;
    if(idx >= pre.size() || pre[idx] == -1){
        return NULL;
    }

    TreeNode* root = new TreeNode(pre[idx]);
    root->left = binaryTree(pre, idx);
    root->right = binaryTree(pre, idx);

    return root;
}
TreeNode* buildTree(vector<int>& pre){
    int idx = -1;
    return binaryTree(pre, idx);
}
void preorder(TreeNode* root){ // O(n)
    if(root == NULL){
        return;
    }

    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(TreeNode* root){ // O(n)
    if(root == NULL){
        return;
    }

    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}
void postorder(TreeNode* root){ // O(n)
    if(root == NULL){
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->val << " ";
}
int height(TreeNode* root){ // O(n)
    if(root == NULL){
        return 0;
    }

    return 1 + max(height(root->left), height(root->right));
}
int countNode(TreeNode* root){ // O(n)
    if(root == NULL){
        return 0;
    }
    
    return 1 + countNode(root->left) + countNode(root->right);
}
int sum(TreeNode* root){ // O(n)
    if(root == NULL){
        return 0;
    }

    return root->val + sum(root->left) + sum(root->right);
}

/****** MOST IMPORTANT ******/
void levelOrder0(TreeNode* root){ // O(n)
    queue<TreeNode*> q;
    q.push(root);

    while(!q.empty()){
        TreeNode* curr = q.front();
        q.pop();

        cout << curr->val << " ";
        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }
    cout << endl;
}
void levelOrder1(TreeNode* root){ // O(n)
    if(root == NULL) return;
    
    queue<TreeNode*> q;
    q.push(root);
    int level = 0;

    while(!q.empty()){
        int levelSize = q.size();
        
        cout << "Level " << ++level << ": ";
        for(int i = 0; i < levelSize; i++){
            TreeNode* curr = q.front();
            q.pop();

            cout << curr->val << " ";
            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }
        cout << endl;
    }
}

vector<int> topView(TreeNode* root){ // O(nlogn)
    vector<int> result;
    map<int, TreeNode*> mp;
    queue<pair<TreeNode*, int>> q;

    q.emplace(root, 0);

    while(!q.empty()){
        TreeNode* curr = q.front().first;
        int d = q.front().second;
        q.pop();

        if(mp.find(d) == mp.end()){
            mp[d] = curr;
        }
        
        if(curr->left != NULL) q.emplace(curr->left, d - 1);
        if(curr->right != NULL) q.emplace(curr->right, d + 1);
    }

    for(auto &node : mp){
        result.push_back(node.second->val);
    }
    return result;
}
void kthLevel(TreeNode* root, int k){ // O(n)
    if(root == NULL){
        return;
    }

    if(k == 1){
        cout << root->val << " ";
        return;
    }

    kthLevel(root->left, k - 1);
    kthLevel(root->right, k - 1);
}
int sumTree(TreeNode* root){ // O(n)

    if(root == NULL){
        return 0;
    }

    root->val += sumTree(root->left) + sumTree(root->right);
    return root->val;
}
void morrisTraversal(TreeNode* root){ // O(n)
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
    vector<int> preorderList = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    TreeNode* root = buildTree(preorderList);   
    /*
        cout << "Preorder  : ";
        preorder(root); 
        cout << endl;
        
        cout << "Inorder   : ";
        inorder(root); 
        cout << endl;
        
        cout << "Postorder : ";
        postorder(root); 
        cout << endl;
        
        cout << "Levelorder : ";
        levelOrder0(root);
        levelOrder1(root);
        
        cout << "Height : " << height(root) << endl;
        cout << "TreeNode Count : " << countNode(root) << endl;
        cout << "Sum of TreeNode : " << sum(root) << endl;
        
        cout << "Top View of Tree: ";
        print(topView(root));
        
        cout << "Kth level: ";
        kthLevel(root, 2);
        cout << endl;
        
        cout << sumTree(root) << endl;
        levelOrder1(root);
        
        morrisTraversal(root);
    */
    return 0;
}