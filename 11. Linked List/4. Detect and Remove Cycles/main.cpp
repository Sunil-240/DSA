#include <bits/stdc++.h>
using namespace std;

ListNode *detectCycle(ListNode *head) {
    ListNode* slow = head;
    ListNode* fast = head;
    bool isCycleDetected = false;

    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast){
            isCycleDetected = true;
            break;
        }
    }

    if(!isCycleDetected) return NULL;

    slow = head;
    ListNode* prev = NULL;

    while(slow != fast){
        slow = slow->next;
        prev = fast;
        fast = fast->next;
    }

    prev->next = NULL; // remove cycles

    return slow;
}

int main(){
    /*
        Slow updates by 1 
        fast updates by 2

        if they become same 
        then cycle detected

        if cycle is detected 
        then slow -> head 
        
        run loop again but now 
        slow updates by 1 and 
        fast updates by 1

        where they meet is the 
        starting node of cycle

        to remove the cycle keep track of prev fast 
        at end update prev->next to NULL
    */
    return 0;
}