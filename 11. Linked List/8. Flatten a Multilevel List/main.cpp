#include <bits/stdc++.h>
using namespace std;

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

// TC: O(n) SC: O(n) call stack height can grow up till n if all nodes are in form child 
Node* flatten(Node* head) {
    if(head == NULL) return head;

    Node* curr = head;

    while(curr != NULL){
        if(curr->child != NULL){
            // Flatten the child nodes
            Node* next = curr->next;
            curr->next = flatten(curr->child);
            curr->next->prev = curr;
            curr->child = NULL;

            // Find the tail 
            while(curr->next != NULL){
                curr = curr->next;
            }

            // Connect the tail with next
            if(next != NULL){
                curr->next = next;
                next->prev = curr;
            }
        }
        curr = curr->next;
    }

    return head;
}

int main(){
 
    return 0;
}