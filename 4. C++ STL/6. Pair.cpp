#include <iostream>
#include <vector>
using namespace std;

int main(){
    // utility library 
    pair<int, int> p = {1, 5};
    p.first;
    p.second;
    
    pair<int, pair<int, int>> pr = {1, {4, 5}};
    pr.first; 
    pr.second.first;
    pr.second.second;
    
    vector<pair<int, int>> vec = {{1,2}, {2,3}};

    // .push_back() VS .emplace_back();
    vec.push_back({4,5});  // we have to specify the object 
    vec.emplace_back(5,6); // in-place object created

    for(auto i : vec){
        cout << i.first << " " << i.second << endl;
    }

    return 0;
}