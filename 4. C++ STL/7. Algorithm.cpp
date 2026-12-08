#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

// custom functor / comparator
bool comparator(pair<int, int> p1, pair<int, int> p2){
    if(p1.second < p2.second) return true;
    if(p1.second > p2.second) return true;

    if(p1.first < p2.first) return true;
    else return false;
}

int main(){
    int n = 8;
    int arr[n] = {5,3,6,8,4,2,9,7};
    sort(arr, arr + n);
    sort(arr, arr + n, greater<int>()); 

    vector<int> vec = {5,3,6,8,4,2,9,7};
    sort(vec.begin(), vec.end());
    sort(vec.begin(), vec.end(), greater<int>());
    
    vector<pair<int, int>> v = {{1,2}, {5,8}, {3,1}, {8,9}, {1,3}};
    sort(v.begin(), v.end());             // as per p.first
    sort(v.begin(), v.end(), comparator); // as per p.second
    
    string s = "cab";
    sort(s.begin(), s.end());

    reverse(arr, arr + n);
    reverse(vec.begin(), vec.end());
    reverse(s.begin(), s.end());
    
    next_permutation(arr, arr + n);
    next_permutation(vec.begin(), vec.end());
    next_permutation(s.begin(), s.end());
    
    prev_permutation(arr, arr + n);
    prev_permutation(vec.begin(), vec.end());
    prev_permutation(s.begin(), s.end());

    // min(), max(), swap(); iykyk

    *(min_element(vec.begin(), vec.end()));
    *(max_element(vec.begin(), vec.end()));

    // boolean function
    int target = 3;
    binary_search(vec.begin(), vec.end(), target);

    // count set bit i.e 1s
    int n = 5;
    long int n1 = 5;
    long long int n2 = 5;

    __builtin_popcount(n);
    __builtin_popcountl(n1);
    __builtin_popcountll(n2);

    return 0;
}