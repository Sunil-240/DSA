#include <bits/stdc++.h>
#include <map>
#include <unordered_map>
using namespace std;

int main(){
    // Unique Keys and Sorted lexicographically
    // under the hood RED Black Trees :. Time - O(logn) 
    map<string, int> m;

    m["tv"] = 100;
    m["laptop"] = 100;
    m["watch"] = 50;
    m["headphones"] = 150;
    m["tablet"] = 250;

    for(auto p : m){
        cout << p.first << " " << p.second << endl;
    }

    m.insert({"Camera", 50});
    m.emplace("Phone", 2500);
    m.count("iPhone"); // boolean check for existence
    m.erase("tv");

    if(m.find("tv") != m.end()) /* found */;
    else /* not found */ ;

    m.size();
    m.empty();

    // Non Unique keys but sorted keys 
    multimap<string, int> m;
    
    // Unique keys but not sorted keys 
    // but most used in DSA - O(1) Time best and avg 
    // O(n) only when every elements goes to same index in linked list 
    unordered_map<string, int> m; // Its Hashing in action

    // unordered map can't have key as any data type only primitive 
    // map can have key as any data type even vector, pair, other containers as well
    return 0;
}