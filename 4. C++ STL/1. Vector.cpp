#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main(){
    // vector = dynamic array
    vector<int> vec;
    vector<int> vec(3,-1);
    
    vector<int> vec1 = {1,2,3,4,5};
    vector<int> vec2(vec1);
    
    vec1.capacity();
    vec1.size();
    
    vec1.push_back(5);
    vec1.emplace_back(6);
    vec1.pop_back();
    
    vec1.front();
    vec1.back();
    vec1.at(2);

    vec1.erase(vec1.begin() + 1);
    vec1.erase(vec1.begin() + 2, vec1.end()); // [start, end), capacity unchanged
    vec1.insert(vec1.begin() + 2, 100);
    
    vec1.clear();
    vec1.empty();

    vec1.begin();
    vec1.end();
    vec1.rbegin();
    vec1.rend();
    
    // vector<int>::iterator it;
    for(auto it = vec.begin(); it != vec.end(); it++){
        cout << *(it) << endl;
    }
    
    // vector<int>::reverse_iterator it;
    for(auto it = vec.rbegin(); it != vec.rend(); it++){
        cout << *(it) << endl;
    }
    return 0;
}

/*
    capacity becomes 2x everytime
*/