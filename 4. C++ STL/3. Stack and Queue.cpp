#include <bits/stdc++.h>
#include <stack>
#include <queue>
using namespace std;

int main(){
    stack<int> s;
    stack<int> t;

    s.push(1);
    s.emplace(2);
    
    s.top();
    s.pop();
    
    s.size();
    s.empty();
    
    s.swap(t);
    
    queue<int> q;
    queue<int> r;

    q.push(1);
    q.emplace(2);
    
    q.front();
    q.pop();
    
    q.size();
    q.empty();

    q.swap(r);

    // 1. Max-Heap (Default: Largest element on top)
    priority_queue<int> maxHeap;

    // 2. Min-Heap (Smallest element on top)
    // functor - greater<int>
    priority_queue<int, vector<int>, greater<int>> minHeap;

    // 3. Pair Heaps (Sorts by .first, then .second)
    priority_queue<pair<int, int>> maxPairHeap;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minPairHeap;

    // --- Core Operations ---
    maxHeap.push(10);          // Insert element -> O(log N)
    maxHeap.emplace(30);       // Construct & insert in-place -> O(log N)

    int topVal = maxHeap.top(); // Peek top element (30) -> O(1)
    maxHeap.pop();              // Remove top element -> O(log N)

    int sz = maxHeap.size();    // Current number of elements -> O(1)
    bool isEmpty = maxHeap.empty(); // Check if empty -> O(1)

    // 4. Build Heap from existing vector in O(N) time
    vector<int> nums = {4, 1, 7, 3};
    priority_queue<int> heapFromVec(nums.begin(), nums.end());


    return 0;
}