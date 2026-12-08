#include <bits/stdc++.h>
#include <list>
#include <deque>
using namespace std;

int main(){
    // list = doubly linked list - list[i] Not Possible
    // deque = doubly ended queue (Dynamic Array)
    
    list<int> li = {1,2,3,4,5};
    deque<int> d = {1,2,3,4,5};

    li.push_back(4);
    li.push_front(5);
    li.pop_back();
    li.pop_front();
    li.emplace_back(4);
    li.emplace_front(5);

    // rest same as vector 
    return 0;
}