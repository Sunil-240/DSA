#include <bits/stdc++.h>
using namespace std;

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

// TC: O(n) SC: O(n) -> Map
Node* copyRandomList(Node* head) {
    if(head == NULL) {
        return NULL;
    }

    Node* newHead = new Node(head->val);
    Node* oldTemp = head->next;
    Node* newTemp = newHead;

    unordered_map<Node*, Node*> m;
    m[head] = newHead;

    while(oldTemp != NULL){
        Node* copyNode = new Node(oldTemp->val);
        m[oldTemp] = copyNode;
        newTemp->next = copyNode;

        oldTemp = oldTemp->next;
        newTemp = newTemp->next;
    }

    oldTemp = head, newTemp = newHead;

    while(oldTemp != NULL){
        newTemp->random = m[oldTemp->random];
        oldTemp = oldTemp->next;
        newTemp = newTemp->next;
    }

    return newHead;
}

int main(){
    /*
        copy head into oldTemp
        newHead = copied Head

        make connection with loops
        track the mapping of old and new nodes

        use these to make the random ptr copies
    */   
    return 0;
}