#include <bits/stdc++.h>
#include <set>
using namespace std;

int main(){
    // unique and sorted value
    // under the hood RED Black Trees :. Time - O(logn) 
    set<int> s;

    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.emplace(4);

    // returns itr 
    // if 4 not there >4 
    // if >4 not present then end()
    s.lower_bound(4); 
    
    // returns itr of elem >4
    s.upper_bound(4);
    // these 2 are present in sorted sets only

    // NON unique but sorted
    multiset<int> ms;

    // unique but not sorted - O(1) Time MOst used in DSA   
    // O(n) only when every elements goes to same index in linked list 
    unordered_set<int> os; // its again hashing in action

    // rest same as map 

    
    return 0;
}