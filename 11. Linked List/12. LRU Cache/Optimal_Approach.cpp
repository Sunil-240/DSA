#include <bits/stdc++.h>
using namespace std;

// Optimal Approach
class LRUCache {
    list<int> dll;
    unordered_map<int, pair<list<int>::iterator, int>> mp;
    int n;
public:
    LRUCache(int capacity) {
        n = capacity;
    }
    
    // TC: O(n) SC: O(n)
    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;

        list<int>::iterator node = mp[key].first;
        int value = mp[key].second;

        dll.erase(node);
        dll.push_front(key);
        mp[key].first = dll.begin();
        
        return value;
    }
    
    // TC: O(n) SC: O(n)
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){
            list<int>::iterator node = mp[key].first;
            dll.erase(node);
            dll.push_front(key);
            mp[key] = {dll.begin(), value};
            return;
        }

        if(n == 0){
            int LRUKey = dll.back();
            dll.pop_back();
            mp.erase(LRUKey);
            n++;
        }

        dll.push_front(key);
        mp[key] = {dll.begin(), value};
        n--;
    }
};

int main(){
    LRUCache* obj = new LRUCache(2);
    obj->put(1,1);
    obj->put(2,2);
    
    cout << obj->get(1) << " ";
    obj->put(3,3);
    
    cout << obj->get(2) << " ";
    obj->put(4,4);
    
    cout << obj->get(1) << " ";
    cout << obj->get(3) << " ";
    cout << obj->get(4) << " ";  
    return 0;
}