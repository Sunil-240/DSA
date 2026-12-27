#include <bits/stdc++.h>
#include <windows.h>
using namespace std;

void print(vector<int> nums){
    for(int val : nums){
        cout << val << " ";
    }
    cout << endl;
}
class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        left = right = NULL;
    }
};

Node* binaryTree(vector<int> &pre, int &idx){ // O(n)
    idx++;
    if(idx >= pre.size() || pre[idx] == -1){
        return NULL;
    }

    Node* root = new Node(pre[idx]);
    root->left = binaryTree(pre, idx);
    root->right = binaryTree(pre, idx);

    return root;
}
Node* buildTree(vector<int>& pre){
    int idx = -1;
    return binaryTree(pre, idx);
}
void preorder(Node* root){ // O(n)
    if(root == NULL){
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(Node* root){ // O(n)
    if(root == NULL){
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
void postorder(Node* root){ // O(n)
    if(root == NULL){
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}
int height(Node* root){ // O(n)
    if(root == NULL){
        return 0;
    }

    return 1 + max(height(root->left), height(root->right));
}
int countNode(Node* root){ // O(n)
    if(root == NULL){
        return 0;
    }
    
    return 1 + countNode(root->left) + countNode(root->right);
}
int sum(Node* root){ // O(n)
    if(root == NULL){
        return 0;
    }

    return root->data + sum(root->left) + sum(root->right);
}

/****** MOST IMPORTANT ******/
void levelOrder0(Node* root){ // O(n)
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        Node* curr = q.front();
        q.pop();

        cout << curr->data << " ";
        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }
    cout << endl;
}
void levelOrder1(Node* root){ // O(n)
    if(root == NULL) return;
    
    queue<Node*> q;
    q.push(root);
    int level = 0;

    while(!q.empty()){
        int levelSize = q.size();
        
        cout << "Level " << ++level << ": ";
        for(int i = 0; i < levelSize; i++){
            Node* curr = q.front();
            q.pop();

            cout << curr->data << " ";
            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }
        cout << endl;
    }
}

vector<int> topView(Node* root){ // O(nlogn)
    vector<int> result;
    map<int, Node*> mp;
    queue<pair<Node*, int>> q;

    q.emplace(root, 0);

    while(!q.empty()){
        Node* curr = q.front().first;
        int d = q.front().second;
        q.pop();

        if(mp.find(d) == mp.end()){
            mp[d] = curr;
        }
        
        if(curr->left != NULL) q.emplace(curr->left, d - 1);
        if(curr->right != NULL) q.emplace(curr->right, d + 1);
    }

    for(auto &node : mp){
        result.push_back(node.second->data);
    }
    return result;
}
void kthLevel(Node* root, int k){ // O(n)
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
int sumTree(Node* root){ // O(n)
    if(root == NULL){
        return 0;
    }

    root->data += sumTree(root->left) + sumTree(root->right);
    return root->data;
}

int main(){
    vector<int> preorderList = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root = buildTree(preorderList);   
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
        cout << "Node Count : " << countNode(root) << endl;
        cout << "Sum of Node : " << sum(root) << endl;
        
        cout << "Top View of Tree: ";
        print(topView(root));
        
        cout << "Kth level: ";
        kthLevel(root, 2);
        cout << endl;
        
        cout << sumTree(root) << endl;
        levelOrder1(root);
    */
    
    
    return 0;
}