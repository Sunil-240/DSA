#include <bits/stdc++.h>
#include <stack>
using namespace std;

void print(auto v){
    for(int i : v){
        cout << i << " ";
    }
    cout << endl;
}

// TC: O(n) SC: O(n) 
vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    
}

int main(){
    vector<int> nums1 = {4, 1, 2};
    vector<int> nums2 = {1, 3, 4, 2};
    print(nextGreaterElement(nums1, nums2));
    return 0;
}