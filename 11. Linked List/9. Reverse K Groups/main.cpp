#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(n/k) => O(n) when k = 1
ListNode* reverseKGroup(ListNode* head, int k) {
    ListNode* curr = head;
    int cnt = 0;

    while(cnt < k){
        if(curr == NULL){
            return head;
        }

        cnt++;
        curr = curr->next;
    }

    ListNode* nextGroupHead = reverseKGroup(curr, k);
    
    ListNode* prev = nextGroupHead;
    curr = head;

    for(int i = 0; i < k; i++){
        ListNode* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

int main(){
    
    return 0;
}