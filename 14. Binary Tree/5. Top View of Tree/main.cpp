#include <bits/stdc++.h>
using namespace std;

// TC: O(nlogn) SC: O(H) can be O(logn) or O(n) 
vector<int> topView(Node* root){
    vector<int> result;
    map<int, Node*> mp;
    queue<pair<Node*, int>> q;

    q.emplace(root, 0);

    while(!q.empty()){
        Node* curr = q.front().first;
        int d = q.front().second;
        q.pop();

        // O(logn)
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

int main(){
    
    return 0;
}