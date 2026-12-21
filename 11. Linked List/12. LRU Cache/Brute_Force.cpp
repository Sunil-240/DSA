#include <bits/stdc++.h>
#include <vector>
using namespace std;

// Brute Force
class LRUCache {
    vector<pair<int, int>> cache;
    int n;
public:
    LRUCache(int capacity) {
        n = capacity;
    }
    
    // TC: O(n²) SC: O(n)
    int get(int key) {
        int cacheSize = cache.size();
        
        for(int i = 0; i < cacheSize; i++){ // O(n)
            if(cache[i].first == key){
                int value = cache[i].second;
                cache.erase(cache.begin() + i); // O(n)
                cache.push_back({key, value});
                return value;
            }
        }
        
        return -1;
    }
    
    // TC: O(n²) SC: O(n)
    void put(int key, int value) {
        int cacheSize = cache.size();

        for(int i = 0; i < cacheSize; i++){ // O(n)
            if(cache[i].first == key){
                cache.erase(cache.begin() + i); // O(n)
                cache.push_back({key, value});
                return;
            }
        }

        if(cacheSize == n){
            cache.erase(cache.begin());
        }
        
        cache.push_back({key, value});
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