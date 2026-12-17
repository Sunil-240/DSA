#include <bits/stdc++.h>
using namespace std;

// TC: O(n + m) SC: O(1)
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    if(list1 == NULL || list2 == NULL){
        return list1 == NULL ? list2 : list1;
    } 
    
    if(list1->val <= list2->val){
        list1->next = mergeTwoLists(list1->next, list2);
        return list1;
    } else{
        list2->next = mergeTwoLists(list1, list2->next);
        return list2;
    }
}

int main(){
    /*
        Using recursion
        we try to merge the two head first 
        then remaining is send to next call 
        trust the process and if any one of the list goes NULL
        just return the other list's nodes.
    */
    return 0;
}