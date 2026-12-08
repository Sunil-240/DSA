#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void replace(vector<int>& nums, int x, int y){
    for(int i = 0; i < nums.size(); i++){
        if(nums[i] == x) nums[i] = y;
    }
}

int minOperations(vector<int>& nums) {
    int i = 0, j = nums.size() - 1;
    int x, y, operations = 0;
    
    while(i < j){
        if(nums[i] != nums[j]){
            x=nums[i];
            y=nums[j];
            replace(nums, x, y);
            operations++;
        }
        i++;
        j--;
    }
    return operations;
}

int main(){
    vector<int> nums = {1,2,3,3,1,4};
    cout << minOperations(nums) << endl;    
    return 0;
}