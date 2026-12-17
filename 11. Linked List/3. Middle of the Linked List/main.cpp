#include <bits/stdc++.h>
using namespace std;

// Brute Force - Find the length then (len / 2) + 1 is mid traverse again to find it
// TC: O(n) in 2 passes 

// TC: O(n) in single pass SC: O(1)
ListNode* middleNode(ListNode* head) {
    ListNode* slow = head;
    ListNode* fast = head;

    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

int main(){
    /*
        Slow updates by 1 
        fast updates by 2

        if fast = NULL (Odd Nodes)
        fast->next = NULL (Even Nodes)
        then slow is at mid node
    */
    return 0;
}