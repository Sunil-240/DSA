#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void print(vector<int> vec){
    for(int i : vec) 
        cout << i << " ";
    cout << endl;
}

// Brute Force - calculate every product skipping the self
vector<int> productExceptSelf(vector<int>& nums) {
    int n = nums.size();
    vector<int> product(n, 1);
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < nums.size(); j++){
            if(i == j) continue;
            product[i] *= nums[j];
        }
    }
    return product; 
}

// Better Approach
vector<int> btrProductExceptSelf(vector<int>& nums) {
    int n = nums.size();
    vector<int> product(n, 1);
    vector<int> prefix(n, 1); // stores the product of left part of array
    vector<int> suffix(n, 1); // stores the product of right part of array

    for(int i = 1; i < n; i++)
        prefix[i] = prefix[i - 1] * nums[i - 1];
        
    for(int i = n - 2; i >= 0; i--)
        suffix[i] = suffix[i + 1] * nums[i + 1];

    for(int i = 0; i < n; i++)
        product[i] = prefix[i] * suffix[i];

    return product;        
}

// Optimal Approach
vector<int> optProductExceptSelf(vector<int>& nums) {
    int n = nums.size(), suffix = 1;
    vector<int> product(n, 1);

    for(int i = 1; i < n; i++){
        // make the product array itself the prefix product
        product[i] = product[i - 1] * nums[i - 1];
    }
    
    for(int i = n - 2; i >= 0; i--){
        // now for suffix can be handled as variable no vector isn't reqrd
        suffix *= nums[i + 1];
        product[i] *= suffix;
    }

    return product;        
}

int main(){
    vector<int> nums = {1,2,3,4};
    vector<int> product1 = productExceptSelf(nums);
    vector<int> product2 = btrProductExceptSelf(nums);
    vector<int> product3 = optProductExceptSelf(nums);

    print(product1);
    print(product2);
    print(product3);
    return 0;
}