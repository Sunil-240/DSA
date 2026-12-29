#include <bits/stdc++.h>
using namespace std;

// Tree Node Structure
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

Node* insert(Node* root, int data){ // O(H) = O(log n) = O(n)
    if(root == NULL){
        Node* newNode = new Node(data);
        return newNode;
    }

    if(data < root->data){
        root->left = insert(root->left, data);
    }
    if(data > root->data){
        root->right = insert(root->right, data);
    }

    return root;
}
Node* buildBST(vector<int> &nodes){ // O(n * H) = O(n logn) = O(n²)
    Node* root = NULL;
    for(int data : nodes){
        root = insert(root, data);
    }

    return root;
}
void inorder(Node* root){ // O(n)
    if(root == NULL){
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
Node* search(Node* root, int key){ // O(H) = O(log n) = O(n)
    if(root == NULL || key == root->data){
        return root;
    }

    if(key < root->data){ 
        return search(root->left, key);
    }
    return search(root->right, key);
}
Node* findMax(Node* root){ // O(H) = O(log n) = O(n)
    if(root == NULL){
        return NULL;
    }

    while(root->right != NULL)
        root = root->right;
    return root;
}
Node* findMin(Node* root){ // O(H) = O(log n) = O(n)
    if(root == NULL){
        return NULL;
    }
    
    while(root->left != NULL)
        root = root->left;
    return root;
}
Node* erase(Node* root, int key){ // O(H) = O(log n) = O(n)
    if(root == NULL){
        return NULL;
    }

    if(key < root->data){
        root->left = erase(root->left, key);
    }
    else if(key > root->data){
        root->right = erase(root->right, key);
    }
    else{
        if(root->left == NULL){
            Node* rightChild = root->right;
            delete root;
            return rightChild;
        }
        else if(root->right == NULL){
            Node* leftChild = root->left;
            delete root;
            return leftChild;
        }

        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = erase(root->right, temp->data);
    }
    return root;
}

int main(){
    vector<int> nodes = {3, 2, 1, 5, 4, 6};
    Node* root = buildBST(nodes);

    /*
        cout << "Inorder: ";
        inorder(root);
        cout << endl;

        Node* found = search(root, 5);
        cout << "Found Node : " << found->data << endl;
        cout << "Node->left : " << found->left->data << endl;
        cout << "Node->right: " << found->right->data << endl;

        cout << "Max Node (Rightmost): " << findMax(root)->data << endl;
        cout << "Min Node (Leftmost) : " << findMin(root)->data << endl;

        root = erase(root, 1);

        cout << "Inorder after deleting 1: ";
        inorder(root);
        cout << endl;

        insert(root, 1);
        root = erase(root, 2);

        cout << "Inorder after deleting 2: ";
        inorder(root);
        cout << endl;

        insert(root, 2);
        root = erase(root, 3);

        cout << "Inorder after deleting 3: ";
        inorder(root);
        cout << endl;
    */
    
    return 0;
}

/*  
    Height of Binary Search Tree
    H = log n - balanced tree (Avg Case)
    H = n     - skewed tree   (Worse Case)
*/