#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(1)
ListNode* swapPairs(ListNode* head) {
    if(head == NULL || head->next == NULL){
        return head;
    }
    
    ListNode* first = head;
    ListNode* second = first->next;
    ListNode* prev = NULL;

    while(first != NULL && second != NULL){
        ListNode* third = second->next;

        second->next = first;
        first->next = third;

        if(prev != NULL){
            prev->next = second;
        } 
        else{
            head = second;
        }

        prev = first;
        first = third;

        if(first != NULL){
            second = first->next;
        }
    }

    return head;
}

int main(){
    
    return 0;
}